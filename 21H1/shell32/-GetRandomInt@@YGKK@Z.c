/*
 * XREFs of ?GetRandomInt@@YGKK@Z @ 0x69CFB243
 * Callers:
 *     ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B (-Shuffle@CWallpaperCollection@@QAEXPBG@Z.c)
 * Callees:
 *     __o_rand @ 0x6997CDBC (__o_rand.c)
 */

unsigned int __thiscall GetRandomInt(void *this)
{
  unsigned int result; // eax

  result = 0;
  if ( this )
    return _o_rand() * ((int)this - 1) / 0x7FFFu;
  return result;
}
