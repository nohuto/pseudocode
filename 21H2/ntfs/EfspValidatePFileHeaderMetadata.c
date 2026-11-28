/*
 * XREFs of EfspValidatePFileHeaderMetadata @ 0x1C028F6C8
 * Callers:
 *     EfspValidatePFileHeaderLayout @ 0x1C00CC780 (EfspValidatePFileHeaderLayout.c)
 *     EfspGetSetPFileInfo @ 0x1C028EF14 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderMetadata(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ebx

  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 36);
  if ( v3 + v2 < v2 )
  {
    EfspTraceLogAssert();
    return (unsigned int)-1073739509;
  }
  else
  {
    v4 = 0;
    if ( v3 + v2 > a2 || v3 < 0x20 )
    {
      v4 = -1073739509;
      EfspTraceLogAssert();
    }
  }
  return v4;
}
