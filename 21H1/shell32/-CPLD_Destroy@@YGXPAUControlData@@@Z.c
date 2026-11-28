/*
 * XREFs of ?CPLD_Destroy@@YGXPAUControlData@@@Z @ 0x69946475
 * Callers:
 *     ??1CControlPanelEnum@@AAE@XZ @ 0x698D7432 (--1CControlPanelEnum@@AAE@XZ.c)
 *     ??1CControlPanelFolder@@MAE@XZ @ 0x699463A4 (--1CControlPanelFolder@@MAE@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z.c)
 * Callees:
 *     ?CPLD_FlushRegModules@@YGXPAUControlData@@@Z @ 0x698D7504 (-CPLD_FlushRegModules@@YGXPAUControlData@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

void __usercall CPLD_Destroy(int a1@<ecx>, unsigned int a2@<ebx>, int a3@<esi>)
{
  struct _DSA *v4; // eax
  int v5; // esi
  LPWSTR *ItemPtr; // eax
  struct _DPA *v7; // eax
  int v8; // esi
  _BYTE *Ptr; // eax
  INT_PTR v10; // [esp-8h] [ebp-Ch]

  if ( *(_DWORD *)a1 )
    DSA_Destroy(*(HDSA *)a1);
  v4 = *(struct _DSA **)(a1 + 4);
  HIDWORD(v10) = a3;
  if ( v4 )
  {
    v5 = *(_DWORD *)v4 - 1;
    if ( v5 >= 0 )
    {
      do
      {
        ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 4), v5);
        Str_SetPtrW(ItemPtr, 0);
        --v5;
      }
      while ( v5 >= 0 );
      v4 = *(struct _DSA **)(a1 + 4);
    }
    DSA_Destroy(v4);
  }
  if ( *(_DWORD *)(a1 + 12) )
  {
    CPLD_FlushRegModules(a1, a2, a1);
    v7 = *(struct _DPA **)(a1 + 12);
    v8 = *(_DWORD *)v7 - 1;
    if ( v8 >= 0 )
    {
      do
      {
        LODWORD(v10) = v8;
        Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 12), v10);
        if ( (Ptr[4] & 1) == 0 )
          LocalFree(Ptr);
        --v8;
      }
      while ( v8 >= 0 );
      v7 = *(struct _DPA **)(a1 + 12);
    }
    DPA_Destroy(v7);
  }
  if ( *(_DWORD *)(a1 + 8) )
    LocalFree(*(HLOCAL *)(a1 + 8));
  memset((void *)a1, 0, 0x18u);
}
