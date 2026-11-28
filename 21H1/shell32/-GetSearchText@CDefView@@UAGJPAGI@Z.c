/*
 * XREFs of ?GetSearchText@CDefView@@UAGJPAGI@Z @ 0x698CB3F0
 * Callers:
 *     ?GetSearchText@CDUIViewFrame@@UAGJPAGI@Z @ 0x698B8970 (-GetSearchText@CDUIViewFrame@@UAGJPAGI@Z.c)
 *     ?OnMenuCommand@CDefView@@UAGJK@Z @ 0x69A43760 (-OnMenuCommand@CDefView@@UAGJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v3; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  int v5; // esi
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-24h]
  IUnknown *ppunk; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  ppunk = 0;
  v12 = 0;
  if ( FindIDListbyFilterFlags(*((void **)this + 77), 0, &ppunk) < 0 )
  {
    if ( *((_DWORD *)this + 52) || !*((_DWORD *)this + 139) )
      v6 = StringCchCopyW((unsigned __int16 *)&pszSubIdList, v8, v9);
    else
      v6 = StringCchCopyW(*((unsigned __int16 **)this + 139), v8, v9);
    v5 = v6;
  }
  else
  {
    pv[0] = 0;
    LOBYTE(v12) = 1;
    v3 = ppunk;
    Release = ppunk->__vftable[2].Release;
    CoTaskMemFree(0);
    v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, LPVOID *))Release)(
           Release,
           v3,
           0,
           pv);
    if ( v5 >= 0 )
      v5 = StringCchCopyW((unsigned __int16 *)pv[0], v8, v9);
    LOBYTE(v12) = 2;
    CoTaskMemFree(pv[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppunk);
  return v5;
}
