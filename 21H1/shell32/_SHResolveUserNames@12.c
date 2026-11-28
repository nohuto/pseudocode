/*
 * XREFs of _SHResolveUserNames@12 @ 0x69AD87E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertResolvedListToResolvedNames@@YGJPAU_RESOLVED_USERNAME_LIST@@PAGK@Z @ 0x69AD81A0 (-_ConvertResolvedListToResolvedNames@@YGJPAU_RESOLVED_USERNAME_LIST@@PAGK@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YGJPAGPAPAGPAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x69AD8381 (-_ConvertSidStringToPsidDpa@@YGJPAGPAPAGPAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@@@@@.c)
 *     _FreeResolvedUserNameList@4 @ 0x69AD8718 (_FreeResolvedUserNameList@4.c)
 */

int __userpurge SHResolveUserNames@<eax>(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        unsigned __int16 *a3@<edi>,
        WCHAR *a4,
        const wchar_t *a5,
        struct _RESOLVED_USERNAME_LIST *a6)
{
  int v7; // ecx
  signed int v8; // ebx
  HRESULT v9; // eax
  unsigned int *v10; // esi
  HLOCAL hMem; // [esp+8h] [ebp-24h] BYREF
  HDPA hdpa; // [esp+Ch] [ebp-20h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  _BYTE v16[16]; // [esp+18h] [ebp-14h] BYREF

  if ( !a6 )
    return -2147024809;
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_SHResolveUserNames_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  hdpa = 0;
  v8 = _ConvertSidStringToPsidDpa(a4, (LPCWSTR *)&hMem, &hdpa);
  if ( v8 < 0 )
  {
    v10 = (unsigned int *)hdpa;
  }
  else
  {
    v9 = CoCreateInstance(&CLSID_SidResolver, 0, 1u, &_GUID_d550d193_668c_47e2_a512_fbed58fd82bc, &ppv);
    v10 = (unsigned int *)hdpa;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, LPVOID, HLOCAL, _DWORD, _DWORD, int, LPVOID *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             hMem,
             *(_DWORD *)hdpa,
             *((_DWORD *)hdpa + 1),
             268435459,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = _ConvertResolvedListToResolvedNames(a5, (unsigned int *)pv, v8, v10, a6, a3, a2);
        FreeResolvedUserNameList((char *)pv);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    if ( v10 )
    {
      DPA_DestroyCallback((HDPA)v10, DPA_LocalFreeCB<_SID>, 0);
      v10 = 0;
      hdpa = 0;
    }
    LocalFree(hMem);
  }
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_SHResolveUserNames_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  if ( v10 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
  return v8;
}
