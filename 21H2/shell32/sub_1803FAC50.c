/*
 * XREFs of sub_1803FAC50 @ 0x1803FAC50
 * Callers:
 *     sub_1803F4B50 @ 0x1803F4B50 (sub_1803F4B50.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 *     sub_1803F846C @ 0x1803F846C (sub_1803F846C.c)
 *     sub_1803F8AE8 @ 0x1803F8AE8 (sub_1803F8AE8.c)
 *     sub_1803F9EE8 @ 0x1803F9EE8 (sub_1803F9EE8.c)
 *     sub_1803FA438 @ 0x1803FA438 (sub_1803FA438.c)
 */

__int64 __fastcall sub_1803FAC50(__int64 a1)
{
  __int64 v1; // r9
  int v3; // r8d
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  void *v10; // [rsp+20h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 256);
  v3 = *(_DWORD *)(v1 + 128);
  v4 = v3 != 0 ? 0xFFFFFFFE : 0;
  *(_DWORD *)(v1 + 128) = v3 == 0;
  if ( (int)sub_180013534(
              hInstance,
              (unsigned int)(v3 != 0) + 32917,
              v3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
              v10,
              (char *)&hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 336), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  sub_1803F8AE8(a1, v4 + 3);
  sub_1803F6604(a1, v5, v6);
  sub_1803F846C((DirectUI::Element *)a1, *(_DWORD *)(*(_QWORD *)(a1 + 256) + 128LL));
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 256) + 168LL) & 2) != 0 )
    return sub_1803F9EE8(a1, v7, v8);
  else
    return sub_1803FA438(a1, 1);
}
