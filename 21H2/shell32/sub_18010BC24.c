/*
 * XREFs of sub_18010BC24 @ 0x18010BC24
 * Callers:
 *     sub_18010BBF0 @ 0x18010BBF0 (sub_18010BBF0.c)
 *     sub_1803173E0 @ 0x1803173E0 (sub_1803173E0.c)
 *     sub_18031A6B0 @ 0x18031A6B0 (sub_18031A6B0.c)
 *     sub_180389FC0 @ 0x180389FC0 (sub_180389FC0.c)
 *     sub_1803AAE20 @ 0x1803AAE20 (sub_1803AAE20.c)
 *     sub_1803D4970 @ 0x1803D4970 (sub_1803D4970.c)
 *     sub_1803DA140 @ 0x1803DA140 (sub_1803DA140.c)
 *     sub_1803F2530 @ 0x1803F2530 (sub_1803F2530.c)
 *     sub_1804CD150 @ 0x1804CD150 (sub_1804CD150.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010BC24(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6, __int64 a7)
{
  if ( a5 )
    return sub_180316E9C(a4, a5, a6, a7);
  else
    return sub_18010BC5C((_DWORD)hInstance, a1, a2, a6, a7);
}
