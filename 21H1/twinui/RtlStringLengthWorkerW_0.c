/*
 * XREFs of RtlStringLengthWorkerW_0 @ 0x100F3342
 * Callers:
 *     _RtlStringCchLengthW@12 @ 0x100F3316 (_RtlStringCchLengthW@12.c)
 * Callees:
 *     <none>
 */

int __thiscall RtlStringLengthWorkerW_0(_WORD *this, _DWORD *a2)
{
  int v2; // edx
  int result; // eax

  v2 = 0x7FFFFFFF;
  do
  {
    if ( !*this )
      break;
    ++this;
    --v2;
  }
  while ( v2 );
  result = v2 != 0 ? 0 : -1073741811;
  if ( a2 )
  {
    if ( v2 )
      *a2 = 0x7FFFFFFF - v2;
    else
      *a2 = 0;
  }
  return result;
}
