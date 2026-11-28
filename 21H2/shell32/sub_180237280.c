/*
 * XREFs of sub_180237280 @ 0x180237280
 * Callers:
 *     sub_18023D030 @ 0x18023D030 (sub_18023D030.c)
 *     sub_1803EE2CC @ 0x1803EE2CC (sub_1803EE2CC.c)
 *     sub_1804A15E0 @ 0x1804A15E0 (sub_1804A15E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237F44 @ 0x180237F44 (sub_180237F44.c)
 */

__int64 __fastcall sub_180237280(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v6; // ebx
  int v7; // r8d
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180620D80, &v9);
  if ( v6 >= 0 )
  {
    v6 = sub_180237F44((_DWORD)v9, a2, v7, (unsigned int)&stru_180620D80, (__int64)a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
