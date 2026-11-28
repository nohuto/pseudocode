/*
 * XREFs of _RtlStringCchLengthW@12 @ 0x100F3316
 * Callers:
 *     _AslStringDuplicate@8 @ 0x100F31ED (_AslStringDuplicate@8.c)
 * Callees:
 *     RtlStringLengthWorkerW_0 @ 0x100F3342 (RtlStringLengthWorkerW_0.c)
 */

int __thiscall RtlStringCchLengthW(void *this, _DWORD *a2)
{
  int result; // eax

  if ( this )
    result = RtlStringLengthWorkerW_0(a2);
  else
    result = -1073741811;
  if ( result < 0 )
  {
    if ( a2 )
      *a2 = 0;
  }
  return result;
}
