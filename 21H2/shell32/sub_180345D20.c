/*
 * XREFs of sub_180345D20 @ 0x180345D20
 * Callers:
 *     sub_180343D00 @ 0x180343D00 (sub_180343D00.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1800BD2D8 @ 0x1800BD2D8 (sub_1800BD2D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180345D20(__int64 a1, __int64 a2, HWND a3)
{
  LPVOID *v3; // rbx
  __int64 v6; // rcx
  unsigned int i; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF
  ULONG ulID; // [rsp+54h] [rbp-Ch] BYREF

  v3 = (LPVOID *)(a1 + 88);
  if ( a3 )
  {
    if ( !*v3 && sub_1800BD2D8((__int64 *)(a1 + 88)) )
    {
      v6 = *(_QWORD *)(a1 + 96);
      v12 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 144LL))(v6, &v12) >= 0 )
      {
        for ( i = 0; (int)i < v12; ++i )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 96) + 152LL))(
                 *(_QWORD *)(a1 + 96),
                 i,
                 &stru_180621360,
                 &v10) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 152LL))(v10, &pv) >= 0 )
            {
              pshcne.fRecursive = 0;
              pshcne.pidl = (LPCITEMIDLIST)pv;
              ulID = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( ulID && (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, &ulID) == -1 )
                SHChangeNotifyDeregister(ulID);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
    }
  }
  else
  {
    if ( *v3 )
    {
      sub_180048D20(*v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1803446F0, 0LL);
      *v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96));
  }
  return 0LL;
}
