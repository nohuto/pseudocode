/*
 * XREFs of sub_1802AC438 @ 0x1802AC438
 * Callers:
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AA02C @ 0x1802AA02C (sub_1802AA02C.c)
 *     sub_1802AD690 @ 0x1802AD690 (sub_1802AD690.c)
 */

_BOOL8 __fastcall sub_1802AC438(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  HRESULT Instance; // ebx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // r15d
  ITEMIDLIST *v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // r8
  __int64 v14; // rax
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-10h] BYREF

  v3 = (_QWORD *)(a1 + 32);
  Instance = CoCreateInstance(&stru_1806258C0, 0LL, 1u, &stru_180650BA8, (LPVOID *)(a1 + 32));
  if ( Instance >= 0 )
  {
    if ( (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v3)(*v3, &unk_180619E48, &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v3)(*v3, &unk_18061E178, &v19) >= 0 )
    {
      sub_180074260(dword_180705E88, 1u, 0);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, 17LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 a3,
                 268599461LL);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a1, a1 + 96);
      v8 = *(_QWORD *)(a1 + 80);
      v9 = *(_DWORD *)(v8 + 40);
      v10 = *(_DWORD *)(v8 + 112);
      v11 = *(ITEMIDLIST **)(v8 + 8);
      v12 = ((v9 & 0x2000 | 0x1000u) >> 7) | 0x40;
      if ( (v9 & 0x4000) == 0 )
        v12 = (v9 & 0x2000 | 0x1000u) >> 7;
      Instance = sub_1802AA02C(v11, (KNOWNFOLDERID *)&stru_180616FD0, (LPITEMIDLIST *)&pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &riid, (void **)&punk);
        if ( Instance >= 0 )
        {
          v13 = v12;
          LODWORD(v13) = v12 | 0x80;
          if ( !v10 )
            v13 = v12;
          Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, __int64, _QWORD))(*(_QWORD *)*v3 + 48LL))(
                       *v3,
                       punk,
                       v13,
                       2LL,
                       0LL);
          if ( Instance >= 0 )
          {
            v14 = *(_QWORD *)(a1 + 80);
            ppunk = 0LL;
            if ( *(_QWORD *)(v14 + 8) )
              IUnknown_Set(&ppunk, punk);
            else
              SHGetKnownFolderItem_0(&stru_18062EB08, KF_FLAG_DEFAULT, 0LL, &riid, (void **)&ppunk);
            if ( ppunk )
            {
              (*(void (__fastcall **)(_QWORD, IUnknown *, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, ppunk, 1LL);
              ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
            }
            sub_1802AD690(a1, 2LL);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return Instance >= 0;
}
