/*
 * XREFs of sub_18049FCAC @ 0x18049FCAC
 * Callers:
 *     sub_18049FB30 @ 0x18049FB30 (sub_18049FB30.c)
 *     sub_1804A07CC @ 0x1804A07CC (sub_1804A07CC.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049EE74 @ 0x18049EE74 (sub_18049EE74.c)
 *     sub_18049F274 @ 0x18049F274 (sub_18049F274.c)
 *     sub_18049FAA0 @ 0x18049FAA0 (sub_18049FAA0.c)
 *     sub_18049FDD0 @ 0x18049FDD0 (sub_18049FDD0.c)
 */

__int64 __fastcall sub_18049FCAC(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17[2]; // [rsp+30h] [rbp-48h] BYREF

  v8 = 1;
  if ( (unsigned int)sub_18049F274(a1, a4) )
  {
    if ( !*(_DWORD *)(a1 + 76) && (qword_180705B40 & 1) != 0 )
      sub_180085790(v9, &stru_18064A620, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
    sub_18049FDD0(a1);
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v8 = sub_180086AE0(v12, v11, a4, v13, v16, (char **)(a1 + 64));
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 76) )
      {
        *(_DWORD *)(a1 + 72) = 1;
      }
      else
      {
        v8 = sub_18049EE74(a1, a2, a3, (__int64)a4, v17);
        if ( v8 >= 0 )
        {
          v14 = v17[0];
          v8 = sub_18049FAA0(v17[0]);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v14 + 32) + 16LL))(v14 + 32);
        }
      }
    }
  }
  return (unsigned int)v8;
}
