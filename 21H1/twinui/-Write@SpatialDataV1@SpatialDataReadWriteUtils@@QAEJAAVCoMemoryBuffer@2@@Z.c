/*
 * XREFs of ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QAEJAAVCoMemoryBuffer@2@@Z @ 0x102F0782
 * Callers:
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z @ 0x102F083D (-WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QAEAAV01@$$QAV01@@Z @ 0x102E0417 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QAEAAV01@$$QAV01@@Z.c)
 */

int __thiscall SpatialDataReadWriteUtils::SpatialDataV1::Write(
        SpatialDataReadWriteUtils::SpatialDataV1 *this,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a2)
{
  void *v3; // eax
  int v4; // esi
  _DWORD *v5; // edi
  int v6; // ebx
  _BYTE *v7; // ecx
  _DWORD *v8; // ecx
  SIZE_T v10; // [esp-4h] [ebp-28h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  int v14; // [esp+10h] [ebp-14h] BYREF
  LPVOID pv; // [esp+14h] [ebp-10h]
  int v16; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  LODWORD(v10) = 32;
  v14 = 32;
  v3 = CoTaskMemAlloc(v10);
  pv = v3;
  if ( v3 )
  {
    v5 = (_DWORD *)((char *)this + 4);
    v6 = 0;
    v7 = v3;
    if ( this < (SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)this + 4) )
    {
      do
      {
        *v7 = v7[this - (SpatialDataReadWriteUtils::SpatialDataV1 *)v3];
        ++v7;
        ++v6;
      }
      while ( v6 != ((SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)this + 4) < this ? 0 : 4) );
      v5 = (_DWORD *)((char *)this + 4);
    }
    *(_DWORD *)v7 = *v5;
    v8 = v7 + 4;
    *v8++ = *((_DWORD *)this + 2);
    *(_BYTE *)v8 = *((_BYTE *)this + 12);
    v8 = (_DWORD *)((char *)v8 + 1);
    *v8++ = *((_DWORD *)this + 4);
    *v8++ = *((_DWORD *)this + 5);
    *v8 = *((_DWORD *)this + 6);
    v8[1] = *((_DWORD *)this + 7);
    SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(a2, &v14);
    v4 = 0;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      225,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
      (void *)0x8007000E,
      v11,
      v12,
      v13);
  }
  v16 = 0;
  CoTaskMemFree(pv);
  return v4;
}
