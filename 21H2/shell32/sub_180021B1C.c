/*
 * XREFs of sub_180021B1C @ 0x180021B1C
 * Callers:
 *     sub_180020D50 @ 0x180020D50 (sub_180020D50.c)
 *     sub_180021660 @ 0x180021660 (sub_180021660.c)
 *     sub_18002FB60 @ 0x18002FB60 (sub_18002FB60.c)
 *     sub_180434400 @ 0x180434400 (sub_180434400.c)
 *     sub_180434440 @ 0x180434440 (sub_180434440.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     sub_1800EF030 @ 0x1800EF030 (sub_1800EF030.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180434B54 @ 0x180434B54 (sub_180434B54.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180021B1C(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // edi
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 264) && *(_QWORD *)(a1 + 288) )
  {
    v3 = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut) < 0 )
      goto LABEL_6;
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &stru_18061F048,
           &v10) >= 0 )
    {
      v3 = 0;
      v5 = *(_QWORD *)(a1 + 280);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, 0LL);
        sub_1800E0B98(a1 + 280);
      }
      sub_1800EF030(*(_QWORD *)(a1 + 216), &v9);
      v6 = v9;
      v7 = a1;
      v8 = v10;
      v2 = sub_180434B54(a1, &v6);
      *(_DWORD *)(a1 + 296) = sub_180022584(*(_QWORD *)(a1 + 216));
    }
    sub_180006170(&v10);
    if ( v3 )
    {
LABEL_6:
      *(_DWORD *)(a1 + 296) = 0;
      sub_180021C14(a1, 0LL, 0LL, 0LL);
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return v2;
}
