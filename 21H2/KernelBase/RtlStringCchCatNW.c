/*
 * XREFs of RtlStringCchCatNW @ 0x1800B4374
 * Callers:
 *     GetTempPath2W @ 0x1800B3F60 (GetTempPath2W.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1800B43F8 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatNW(_WORD *a1, __int64 a2)
{
  signed int v2; // r8d
  __int64 v4; // rcx
  _WORD *i; // rax
  __int64 v6; // rax

  v2 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v2 = -1073741811;
  if ( v2 < 0 )
    goto LABEL_9;
  v4 = a2;
  for ( i = a1; v4; --v4 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v2 = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v6 = a2 - v4;
  else
LABEL_9:
    v6 = 0LL;
  if ( v2 >= 0 )
    return (unsigned int)RtlStringCopyWorkerW(&a1[v6], a2 - v6);
  return (unsigned int)v2;
}
