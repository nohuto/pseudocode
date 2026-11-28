/*
 * XREFs of ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z @ 0x1803229D8
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x18033A92C (-s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

COperationStatusTileProgressTimer *__fastcall COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(
        COperationStatusTileProgressTimer *this,
        struct DirectUI::Element *a2)
{
  ULONGLONG TickCount64; // rax
  COperationStatusTileProgressTimer *result; // rax

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = GetTickCount64();
  *((_QWORD *)this + 5) = 0LL;
  TickCount64 = GetTickCount64();
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = TickCount64;
  *((_DWORD *)this + 21) = 20;
  *((_DWORD *)this + 31) = 20;
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0x3FE0000000000000LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0x3FE0000000000000LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 1;
  *((_WORD *)this + 78) = 0;
  *((_BYTE *)this + 158) = 0;
  return result;
}
