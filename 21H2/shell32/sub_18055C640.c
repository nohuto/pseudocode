/*
 * XREFs of sub_18055C640 @ 0x18055C640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 */

__int64 __fastcall sub_18055C640(__int64 a1, __int64 a2)
{
  int v2; // edx
  __int64 v3; // rbx
  int v4; // eax

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 )
  {
    if ( v2 >= 0 )
      v3 = *(_QWORD *)(a1 + 96);
    else
      v3 = *(_QWORD *)(a1 + 88);
    v4 = sub_180569B90(*(_QWORD *)(v3 + 16), (v2 & 0x7FFFFFFFu) - 1);
    SendMessageW(*(HWND *)(v3 + 16), 0x45Eu, v4, 256LL);
  }
  else
  {
    sub_18055E2D8(a1 - 128, 2LL);
  }
  return 0LL;
}
