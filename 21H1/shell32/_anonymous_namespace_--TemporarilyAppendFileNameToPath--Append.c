/*
 * XREFs of _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x69CE9D5F
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z @ 0x69CEA324 (-Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YGJPAGIPBG@Z @ 0x69CEA275 (-RtlStringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall anonymous_namespace_::TemporarilyAppendFileNameToPath::Append(unsigned int *this, unsigned __int16 *a2)
{
  unsigned int v3; // edx
  unsigned int v4; // edi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-Ch]
  unsigned int v8; // [esp+Ch] [ebp-4h]

  v3 = wcslen(a2);
  v4 = this[1];
  if ( v4 + 1 > 0x7FFF - v3 && v3 + v4 + 1 > 0x7FFF && v3 > 0x7FFF )
    return 206;
  v8 = v3 + v4 + 1;
  if ( v8 > 0x7FFF )
    return 206;
  *(_WORD *)(this[2] + 2 * v4) = 92;
  RtlStringCchCopyW(a2, v6, v7);
  *this = v8;
  return 0;
}
