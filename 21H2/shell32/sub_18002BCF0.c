/*
 * XREFs of sub_18002BCF0 @ 0x18002BCF0
 * Callers:
 *     sub_18002BC40 @ 0x18002BC40 (sub_18002BC40.c)
 * Callees:
 *     sub_18002BD70 @ 0x18002BD70 (sub_18002BD70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002BCF0(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 8);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805BDD50;
    *((_QWORD *)lpMem + 1) = off_1805BDD48;
    sub_18002BD70(lpMem + 40);
    *((_QWORD *)lpMem + 1) = &off_1805BDD40;
    LocalFree(*((HLOCAL *)lpMem + 3));
    sub_18011498C(lpMem);
  }
  return v2;
}
