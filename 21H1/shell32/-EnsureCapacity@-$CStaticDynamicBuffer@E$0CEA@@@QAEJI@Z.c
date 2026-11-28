/*
 * XREFs of ?EnsureCapacity@?$CStaticDynamicBuffer@E$0CEA@@@QAEJI@Z @ 0x69CF4FF8
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z @ 0x69CF4D26 (--$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CStaticDynamicBuffer<unsigned char,576>::EnsureCapacity(_DWORD *this, unsigned int a2)
{
  int result; // eax
  LPVOID v4; // eax

  if ( a2 < 0x240 )
    return 0;
  v4 = operator new[](a2);
  this[1] = v4;
  if ( !v4 )
    return -2147024882;
  result = 0;
  *this = a2;
  return result;
}
