/*
 * XREFs of ?GetLocation@CFolderThumbnail@@UAGJPAGKPAKPBUtagSIZE@@K1@Z @ 0x69C44670
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z @ 0x69C4480B (-NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z.c)
 */

int __stdcall CFolderThumbnail::GetLocation(
        CFolderThumbnail *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        unsigned int *a7)
{
  int result; // eax
  unsigned __int16 *v8; // [esp-4h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-4h]

  if ( CFolderThumbnail::NoThumbnail(
         (CFolderThumbnail *)((char *)this - 40),
         a5,
         *((LPCWSTR *)this + 12),
         *((_BYTE *)this + 40)) )
  {
    return -2147467259;
  }
  v8 = (unsigned __int16 *)*((_DWORD *)this + 12);
  *((struct tagSIZE *)this + 4) = *a5;
  result = StringCchCopyW(a3, (char *)a2, v8, v9, v10);
  if ( a7 )
    *a7 |= 2u;
  return result;
}
