/*
 * XREFs of sub_1804F7A94 @ 0x1804F7A94
 * Callers:
 *     sub_1804F6A20 @ 0x1804F6A20 (sub_1804F6A20.c)
 *     sub_1804F6DF0 @ 0x1804F6DF0 (sub_1804F6DF0.c)
 *     sub_1804F6E60 @ 0x1804F6E60 (sub_1804F6E60.c)
 *     sub_1804F6EE0 @ 0x1804F6EE0 (sub_1804F6EE0.c)
 *     sub_1804F6F90 @ 0x1804F6F90 (sub_1804F6F90.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804F6CE0 @ 0x1804F6CE0 (sub_1804F6CE0.c)
 */

bool __fastcall sub_1804F7A94(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  v1 = *(_QWORD *)(a1 + 1048);
  v3 = v1 == 0;
  if ( !v1 )
  {
    v4 = sub_180114470(0x40uLL);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[5] = 0LL;
      *((_BYTE *)v4 + 56) = 0;
      sub_1804F6CE0((__int64)v4);
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(a1 + 1048) = v5;
    v3 = v5 == 0LL;
  }
  return !v3;
}
