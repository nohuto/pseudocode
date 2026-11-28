/*
 * XREFs of sub_180011DC0 @ 0x180011DC0
 * Callers:
 *     sub_180011CFC @ 0x180011CFC (sub_180011CFC.c)
 *     unknown_libname_174 @ 0x1801E238A (unknown_libname_174.c)
 *     sub_1801E2540 @ 0x1801E2540 (sub_1801E2540.c)
 *     sub_180310AD4 @ 0x180310AD4 (sub_180310AD4.c)
 *     sub_180310C10 @ 0x180310C10 (sub_180310C10.c)
 *     sub_180310CEC @ 0x180310CEC (sub_180310CEC.c)
 *     sub_18033C5B3 @ 0x18033C5B3 (sub_18033C5B3.c)
 *     sub_18033C5C8 @ 0x18033C5C8 (sub_18033C5C8.c)
 *     sub_18034FF8C @ 0x18034FF8C (sub_18034FF8C.c)
 *     sub_18034FFF4 @ 0x18034FFF4 (sub_18034FFF4.c)
 *     sub_180358F10 @ 0x180358F10 (sub_180358F10.c)
 *     sub_1803E39C0 @ 0x1803E39C0 (sub_1803E39C0.c)
 *     sub_1804284C0 @ 0x1804284C0 (sub_1804284C0.c)
 * Callees:
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ @ 0x180011F08 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180011DC0(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_1805AFA90;
  *(_QWORD *)(a1 + 16) = off_1805AF970;
  *(_QWORD *)(a1 + 24) = off_1805AF948;
  *(_QWORD *)(a1 + 32) = off_1805AF910;
  *(_QWORD *)(a1 + 56) = off_1805AF8E0;
  *(_QWORD *)(a1 + 64) = off_1805AF828;
  *(_QWORD *)(a1 + 72) = off_1805AF770;
  *(_DWORD *)(a1 + 196) = 1000;
  *(_DWORD *)(a1 + 236) = 1;
  sub_18006A938(a1 + 128);
  sub_18006A938(a1 + 112);
  sub_180035558(a1 + 80);
  sub_180035558(a1 + 320);
  sub_180034C40(a1 + 88);
  v2 = *(void **)(a1 + 216);
  if ( v2 )
    DeleteObject(v2);
  CloseThemeData(*(HTHEME *)(a1 + 160));
  CloseThemeData(*(HTHEME *)(a1 + 168));
  LocalFree(*(HLOCAL *)(a1 + 176));
  LocalFree(*(HLOCAL *)(a1 + 184));
  CoTaskMemFree(*(LPVOID *)(a1 + 240));
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy((Concurrency::details::UMSFreeThreadProxy *)(a1 + 16));
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18(a1 + 8);
}
