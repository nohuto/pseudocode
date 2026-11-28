/*
 * XREFs of RtlStringLengthWorkerW @ 0x69CE9C8D
 * Callers:
 *     ?RtlStringCchLengthW@@YGJPBGIPAI@Z @ 0x69CE9C63 (-RtlStringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?RtlStringCchCatW@@YGJPAGIPBG@Z @ 0x69CEA243 (-RtlStringCchCatW@@YGJPAGIPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall RtlStringLengthWorkerW(_WORD *this, _DWORD *a2)
{
  int v2; // edx
  int result; // eax

  v2 = 0x8000;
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
      *a2 = 0x8000 - v2;
    else
      *a2 = 0;
  }
  return result;
}
