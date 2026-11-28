/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093
 * Callers:
 *     ?Next@CControlPanelEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698D6010 (-Next@CControlPanelEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?CPLD_InitModule@@YGHPAUControlData@@HPAPAUCPLMODULE@@PAUMINST@@@Z @ 0x698D625C (-CPLD_InitModule@@YGHPAUControlData@@HPAPAUCPLMODULE@@PAUMINST@@@Z.c)
 *     ?CPL_AddModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68C6 (-CPL_AddModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z @ 0x698D6ACC (-_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?CPLD_AddControlToReg@@YGHPAUControlData@@PBUMINST@@PBGHPAPAUCPLMODULE@@@Z @ 0x698D7123 (-CPLD_AddControlToReg@@YGHPAUControlData@@PBUMINST@@PBGHPAPAUCPLMODULE@@@Z.c)
 *     ?CPLD_FlushRegModules@@YGXPAUControlData@@@Z @ 0x698D7504 (-CPLD_FlushRegModules@@YGXPAUControlData@@@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

char __thiscall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  PVOID ItemPtr; // ebx
  HDSA *Ptr; // edi
  int i; // ecx
  int v6; // eax
  struct _DSA *v7; // eax
  _DWORD *v8; // eax
  int v9; // ecx
  int inited; // eax
  bool v11; // zf
  struct _DPA *v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  int *v15; // ecx
  const unsigned __int16 *v16; // ecx
  struct ControlData **v18; // eax
  INT_PTR v19; // [esp-4h] [ebp-1Ch]
  struct MINST *v20; // [esp+4h] [ebp-14h]
  void *p; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 v22[2]; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  ItemPtr = 0;
  Ptr = 0;
  *(_DWORD *)v22 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    while ( 1 )
    {
      v12 = (struct _DPA *)*((_DWORD *)this + 19);
      if ( v12 )
        v13 = *(_DWORD *)v12;
      else
        v13 = 0;
      if ( *((_DWORD *)this + 4) >= v13 )
        return 0;
      LODWORD(v19) = *((_DWORD *)this + 4);
      Ptr = (HDSA *)g_pfn_DPA_GetPtr(v12, v19);
      if ( !Ptr )
        goto LABEL_19;
      CPL_AddModuleReference((struct CPLMODULE *)HIDWORD(v19));
      ItemPtr = g_pfn_DSA_GetItemPtr(Ptr[135], *((_DWORD *)this + 6));
      v14 = *((_DWORD *)this + 6) + 1;
      *((_DWORD *)this + 6) = v14;
      v15 = (int *)Ptr[135];
      if ( !v15 )
        goto LABEL_19;
      if ( v14 >= *v15 )
        break;
LABEL_20:
      if ( CControlPanelEnum::_CanEnumerateApplet(
             this,
             (const struct CPLMODULE *)Ptr,
             (const struct CPLITEM *)ItemPtr,
             a2) )
      {
        goto LABEL_21;
      }
    }
    *((_DWORD *)this + 6) = 0;
LABEL_19:
    ++*((_DWORD *)this + 4);
    goto LABEL_20;
  }
  do
  {
    if ( Ptr )
    {
      CPL_ReleaseModuleReference((struct CPLMODULE *)HIDWORD(v19));
      Ptr = 0;
      *(_DWORD *)v22 = 0;
    }
    for ( i = 0; ; *((_DWORD *)this + 4) = i + 1 )
    {
      v6 = *((_DWORD *)this + 5);
      if ( *((_DWORD *)this + 6) < v6 && v6 >= 0 )
        break;
      v7 = (struct _DSA *)*((_DWORD *)this + 14);
      if ( *((_DWORD *)this + 4) >= *(_DWORD *)v7 )
      {
        CPLD_FlushRegModules((struct ControlData *)HIDWORD(v19));
        return 0;
      }
      v8 = g_pfn_DSA_GetItemPtr(v7, *((_DWORD *)this + 4));
      if ( v8 )
      {
        v9 = v8[2];
        if ( (v9 & 2) == 0 || (v9 & 8) != 0 )
        {
          p = 0;
          v8[2] = v9 | 4;
          inited = CPLD_InitModule((struct ControlData *)&p, (int)this + 40, (struct CPLMODULE **)HIDWORD(v19), v20);
          v11 = p == 0;
          *((_DWORD *)this + 5) = inited;
          if ( !v11 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 19), 0x7FFFFFFF, p) != -1 )
              CPL_AddModuleReference((struct CPLMODULE *)HIDWORD(v19));
            CPL_ReleaseModuleReference((struct CPLMODULE *)HIDWORD(v19));
          }
          *((_DWORD *)this + 6) = 0;
        }
      }
      i = *((_DWORD *)this + 4);
    }
    v18 = (struct ControlData **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), i);
    if ( v18 )
    {
      CPLD_AddControlToReg(v18[1], *((const struct MINST **)this + 6), v22, SHIDWORD(v19), (struct CPLMODULE **)v20);
      Ptr = *(HDSA **)v22;
    }
    if ( Ptr )
      ItemPtr = g_pfn_DSA_GetItemPtr(Ptr[135], *((_DWORD *)this + 6));
    ++*((_DWORD *)this + 6);
  }
  while ( !CControlPanelEnum::_CanEnumerateApplet(
             this,
             (const struct CPLMODULE *)Ptr,
             (const struct CPLITEM *)ItemPtr,
             a2) );
LABEL_21:
  if ( Ptr )
  {
    if ( ItemPtr && !*a2 )
      IDControlCreate(
        *(const unsigned __int16 **)ItemPtr,
        *((_DWORD *)ItemPtr + 1),
        v16,
        (const unsigned __int16 *)a2,
        SBYTE4(v19),
        (struct _ITEMID_CHILD **)v20);
    CPL_ReleaseModuleReference((struct CPLMODULE *)HIDWORD(v19));
  }
  return 1;
}
