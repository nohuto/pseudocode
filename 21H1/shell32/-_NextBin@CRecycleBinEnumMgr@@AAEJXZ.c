/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AAEJXZ @ 0x69B9918D
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UAGJKPAUtagDELETEDITEM@@PAK@Z @ 0x69B98930 (-Next@CRecycleBinEnumMgr@@UAGJKPAUtagDELETEDITEM@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 */

int __thiscall CRecycleBinEnumMgr::_NextBin(CRecycleBinEnumMgr *this)
{
  _DWORD *v2; // eax
  int v3; // eax
  int v4; // ebx
  int v5; // edx
  PVOID Ptr; // eax
  int v7; // eax
  size_t v9; // [esp-4h] [ebp-220h]
  void *v10; // [esp+Ch] [ebp-210h]
  unsigned int v11[130]; // [esp+10h] [ebp-20Ch] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*((_DWORD *)this + 2) + 48);
    v3 = v2 ? *v2 : 0;
    v4 = 1;
    if ( *((_DWORD *)this + 4) >= v3 )
      break;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
    v5 = *((_DWORD *)this + 2);
    LODWORD(v9) = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = v9 + 1;
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 48), v9);
    v10 = Ptr;
    if ( Ptr )
    {
      v7 = (*(int (__thiscall **)(_DWORD, PVOID, _DWORD, char *))(*(_DWORD *)Ptr + 60))(
             *(_DWORD *)(*(_DWORD *)Ptr + 60),
             Ptr,
             *((_DWORD *)this + 3),
             (char *)this + 20);
      v4 = v7;
      if ( !v7 )
        return v4;
      if ( v7 != 1 )
      {
        LODWORD(v9) = 520;
        memset(v11, 0, v9);
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v10 + 80))(
          *(_DWORD *)(*(_DWORD *)v10 + 80),
          v10,
          v11,
          260);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_Sd(
            10,
            (int)WPP_8ea96f6a5b1c3ee37870a3a5be0eeb29_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            (const unsigned __int16 *)v11,
            v4);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_d(
        11,
        (int)WPP_8ea96f6a5b1c3ee37870a3a5be0eeb29_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        *((_DWORD *)this + 4) - 1);
    }
  }
  return v4;
}
