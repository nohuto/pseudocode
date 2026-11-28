/*
 * XREFs of sub_18056A4F8 @ 0x18056A4F8
 * Callers:
 *     sub_18055F528 @ 0x18055F528 (sub_18055F528.c)
 *     sub_18056AE88 @ 0x18056AE88 (sub_18056AE88.c)
 *     sub_18056B470 @ 0x18056B470 (sub_18056B470.c)
 *     sub_18056B908 @ 0x18056B908 (sub_18056B908.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 */

BOOL __fastcall sub_18056A4F8(__int64 a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  WPARAM v4; // rdi
  HWND v8; // rcx
  BOOL result; // eax

  v4 = a2;
  if ( a2 != -1 )
  {
    sub_18055F6B8(*(_QWORD *)(a1 + 40), 2u);
    sub_18004F66C(*(_QWORD *)(a1 + 40), a1);
    v8 = *(HWND *)(*(_QWORD *)(a1 + 40) + 272LL);
    if ( v8 )
      v8 = (HWND)*((_QWORD *)v8 + 4);
    if ( !v8 )
      v8 = *(HWND *)(a1 + 16);
    return PostMessageW(v8, Msg, v4, a3 | ((unsigned __int64)a4 << 16));
  }
  return result;
}
