/*
 * XREFs of sub_180131D20 @ 0x180131D20
 * Callers:
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_180136B9C @ 0x180136B9C (sub_180136B9C.c)
 *     sub_180137A00 @ 0x180137A00 (sub_180137A00.c)
 *     sub_180140700 @ 0x180140700 (sub_180140700.c)
 *     sub_1801421C0 @ 0x1801421C0 (sub_1801421C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

bool __fastcall sub_180131D20(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // eax
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801E01AC(v6);
  }
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v4 = a2;
  }
  if ( a3 )
  {
    *a3 = v4;
    v3 = *(_DWORD *)(a1 + 72);
  }
  *(_DWORD *)(a1 + 72) = v3 - 1;
  return v3 == 1;
}
