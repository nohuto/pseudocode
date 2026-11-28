/*
 * XREFs of sub_1804815F0 @ 0x1804815F0
 * Callers:
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18047DD48 @ 0x18047DD48 (sub_18047DD48.c)
 *     sub_18047FE28 @ 0x18047FE28 (sub_18047FE28.c)
 */

__int64 __fastcall sub_1804815F0(__int64 a1, IUnknown *a2, unsigned int *a3)
{
  int v3; // ebp
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // r14d
  void *v10; // rcx
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A780, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  IUnknown_SetSite(a2, (IUnknown *)((a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  v7 = 0;
  do
  {
    if ( sub_18047FE28(*(_QWORD *)(a1 + 128)) || v7 >= *(_DWORD *)(a1 + 148) )
      break;
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))a2->lpVtbl[1].QueryInterface)(
           a2,
           1LL,
           &pv,
           v14);
    v9 = v8;
    if ( v8 < 0 )
      sub_180121B74(
        (int)retaddr,
        1676,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        v8);
    if ( v9 )
      break;
    v3 = sub_18047DD48(*(_QWORD *)(a1 + 128), (__int64)pv);
    if ( v3 < 0 )
    {
      v10 = pv;
    }
    else
    {
      ++v7;
      v10 = 0LL;
      pv = 0LL;
    }
    CoTaskMemFree(v10);
  }
  while ( v3 >= 0 );
  IUnknown_SetSite(a2, 0LL);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v11, &stru_18064B460, v7);
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v3;
}
