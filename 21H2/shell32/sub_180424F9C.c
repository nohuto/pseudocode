/*
 * XREFs of sub_180424F9C @ 0x180424F9C
 * Callers:
 *     sub_180425250 @ 0x180425250 (sub_180425250.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1803FF110 @ 0x1803FF110 (sub_1803FF110.c)
 *     sub_180426870 @ 0x180426870 (sub_180426870.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180424F9C(__int64 a1)
{
  __int64 i; // rsi
  void *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rbx

  *(_QWORD *)a1 = &off_1805E93A8;
  *(_QWORD *)(a1 + 8) = off_1805E9438;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 224); i = (unsigned int)(i + 1) )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 216) + 24 * i));
    sub_180034C40((__int64 *)(*(_QWORD *)(a1 + 216) + 8LL + 24 * i));
  }
  FreeLibrary(*(HMODULE *)(a1 + 320));
  sub_18001757C((__int64 *)(a1 + 312));
  sub_180055200(a1 + 280);
  sub_180055200(a1 + 256);
  v3 = *(void **)(a1 + 216);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  sub_18001757C((__int64 *)(a1 + 208));
  sub_18001757C((__int64 *)(a1 + 200));
  sub_180426870(a1 + 160);
  sub_18001757C((__int64 *)(a1 + 152));
  sub_18001757C((__int64 *)(a1 + 144));
  sub_180055200(a1 + 104);
  sub_180055200(a1 + 80);
  sub_180055200(a1 + 56);
  v4 = *(void **)(a1 + 24);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 32) )
    {
      do
        sub_1803FF110((__int64 *)(*(_QWORD *)(a1 + 24) + 8 * v5++));
      while ( v5 < *(_QWORD *)(a1 + 32) );
      v4 = *(void **)(a1 + 24);
    }
    CoTaskMemFree(v4);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 20) = -1073741823;
}
