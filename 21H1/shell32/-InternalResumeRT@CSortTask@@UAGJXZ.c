/*
 * XREFs of ?InternalResumeRT@CSortTask@@UAGJXZ @ 0x69C29530
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 */

int __stdcall CSortTask::InternalResumeRT(CSortTask *this)
{
  HRESULT v1; // ebx
  bool v2; // zf
  void (__thiscall *v3)(_DWORD, _DWORD, void *, void *, _DWORD, _DWORD, _DWORD, _DWORD, const GUID *); // ecx
  LPARAM v5; // [esp-4h] [ebp-34h]
  void *ppv; // [esp+Ch] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-20h] BYREF
  void *v8; // [esp+14h] [ebp-1Ch] BYREF
  void *lParam; // [esp+18h] [ebp-18h] BYREF
  int lParam_4; // [esp+1Ch] [ebp-14h]
  int v11; // [esp+20h] [ebp-10h]
  int v12; // [esp+24h] [ebp-Ch]
  char *v13; // [esp+28h] [ebp-8h]

  v8 = 0;
  v1 = SHGetIDListFromObject(*((IUnknown **)this + 11), &ppidl);
  if ( v1 >= 0 )
  {
    v1 = SHBindWithFolder2Shim(0, ppidl, 0, &v8);
    CoTaskMemFree(ppidl);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, HRESULT))(**((_DWORD **)this + 10) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 12),
    *((_DWORD *)this + 10),
    v1);
  if ( v1 >= 0 )
  {
    v2 = *((_DWORD *)this + 12) == 0;
    lParam = v8;
    lParam_4 = *((_DWORD *)this + 11);
    v11 = lParam_4;
    v12 = *((_DWORD *)this + 13);
    v13 = (char *)this + 8;
    if ( !v2 )
    {
      LODWORD(v5) = &lParam;
      DSA_Sort(*((HDSA *)this + 12), (PFNDACOMPARE)DVCompareColumns, v5);
    }
  }
  if ( CreateItemKeyArray((int)this + 48, 1, &ppv) >= 0 )
  {
    v3 = *(void (__thiscall **)(_DWORD, _DWORD, void *, void *, _DWORD, _DWORD, _DWORD, _DWORD, const GUID *))(**((_DWORD **)this + 10) + 16);
    v3(v3, *((_DWORD *)this + 10), v8, ppv, 0, 0, 0, 0, &FOLDERTYPEID_Generic);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&v8);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 20),
    *((_DWORD *)this + 10),
    0);
  return 0;
}
