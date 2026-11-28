/*
 * XREFs of sub_180337CA0 @ 0x180337CA0
 * Callers:
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180337CA0(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64, LPVOID *); // rbx
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v11; // [rsp+28h] [rbp-51h]
  HLOCAL v12[10]; // [rsp+30h] [rbp-49h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+17h] BYREF
  __int64 v16; // [rsp+98h] [rbp+1Fh] BYREF

  pv = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v7 = v6(a2, &pv);
  if ( v7 >= 0 )
  {
    hMem = 0LL;
    if ( a3 <= 1 )
    {
      v16 = 0LL;
      v15 = 0LL;
      memset(v12, 0, sizeof(v12));
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HLOCAL *, __int64 *, __int64 *))(*(_QWORD *)a2 + 72LL))(
             a2,
             0LL,
             v12,
             &v16,
             &v15);
      if ( v7 >= 0 )
      {
        LocalFree(hMem);
        v7 = sub_180544594(1280LL, pv, 0LL, 0LL, &hMem, v12[2], v12[0], v12[1]);
      }
      sub_180006170(&v15);
      sub_180006170(&v16);
    }
    else
    {
      LocalFree(0LL);
      v11 = a3;
      v7 = sub_180544594(1280LL, pv, 0LL, 0LL, &hMem, v11, v12[0], v12[1]);
    }
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"eltConflictInterruptDescription");
      Descendent = DirectUI::Element::FindDescendent(a1, v8);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    }
    LocalFree(hMem);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
