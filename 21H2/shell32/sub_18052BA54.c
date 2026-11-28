/*
 * XREFs of sub_18052BA54 @ 0x18052BA54
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_2 @ 0x18052BC30 (--_G__ExceptionPtr@@QEAAPEAXI@Z_2.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18052BA54(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 v4; // rax

  *(_QWORD *)a1 = off_1805F2A88;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  v2 = 0;
  v3 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 88) )
  {
    v4 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*v3 + 8 * v4));
      v4 = ++v2;
    }
    while ( (unsigned __int64)v2 < *(_QWORD *)(a1 + 88) );
  }
  sub_18001CDF8((__int64)v3);
  if ( *(_QWORD *)(a1 + 128) )
    sub_1800593E8((_QWORD *)(a1 + 128), 0LL);
  sub_1800056F0((__int64 *)(a1 + 136));
  sub_18001A904((__int64 *)(a1 + 128));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_18001CDF8((__int64)v3);
  return sub_1800B8080(a1);
}
