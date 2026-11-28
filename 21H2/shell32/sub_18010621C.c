/*
 * XREFs of sub_18010621C @ 0x18010621C
 * Callers:
 *     sub_1801061E0 @ 0x1801061E0 (sub_1801061E0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_18007EAD0 @ 0x18007EAD0 (sub_18007EAD0.c)
 */

void __fastcall sub_18010621C(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = &off_1805C4030;
  *(_QWORD *)(a1 + 8) = off_1805C4008;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  sub_180034C18((__int64 *)(a1 + 64));
  v2 = *(volatile signed __int32 **)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v2 )
    sub_18007EAD0(v2);
  sub_18007EA98((void **)(a1 + 96));
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
}
