/*
 * XREFs of sub_18038842C @ 0x18038842C
 * Callers:
 *     sub_180381C30 @ 0x180381C30 (sub_180381C30.c)
 *     sub_180385158 @ 0x180385158 (sub_180385158.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180385498 @ 0x180385498 (sub_180385498.c)
 */

void __fastcall sub_18038842C(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx

  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1;
  if ( v2 )
    sub_180385498(v2, 0LL);
  sub_180034C40((__int64 *)a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(IID *)(a1 + 8) = stru_180625EE0;
}
