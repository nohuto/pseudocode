/*
 * XREFs of ?GetIconLocation@CHomeGroupUserImage@@UAGJIPAGIPAHPAI@Z @ 0x69B68F40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __stdcall CHomeGroupUserImage::GetIconLocation(
        unsigned __int16 **this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int result; // eax
  unsigned int v7; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  *a5 = 0;
  *a6 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return -2147483638;
  result = StringCchCopyW(a4, (char *)a3, this[8], v7, savedregs);
  if ( result >= 0 )
    *a6 = 10;
  return result;
}
