/*
 * XREFs of sub_180339380 @ 0x180339380
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180339380(__int64 a1)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rcx
  char v4; // r8

  TickCount64 = GetTickCount64();
  v3 = *(_QWORD *)(a1 + 416);
  v4 = 0;
  if ( v3 < TickCount64 && TickCount64 - v3 >= 0xFA )
  {
    v4 = 1;
    *(_QWORD *)(a1 + 416) = TickCount64;
  }
  return v4;
}
