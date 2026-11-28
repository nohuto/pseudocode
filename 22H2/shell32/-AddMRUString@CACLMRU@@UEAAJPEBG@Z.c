/*
 * XREFs of ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1803E69C0
 * Callers:
 *     <none>
 * Callees:
 *     AddMRUStringW @ 0x18057BF88 (AddMRUStringW.c)
 */

__int64 __fastcall CACLMRU::AddMRUString(CACLMRU *this, const unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v3 = *((_QWORD *)this + 6);
  v4 = -2147467259;
  if ( v3 && (unsigned int)AddMRUStringW(v3, a2, a3) != -1 )
    return 0;
  return v4;
}
