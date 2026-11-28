/*
 * XREFs of ?ReadICOHeader@@YGIPAX@Z @ 0x69CF6735
 * Callers:
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     _ReadFile@20 @ 0x6997CFDA (_ReadFile@20.c)
 */

int __thiscall ReadICOHeader(void *this)
{
  int v2; // esi
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 Buffer; // [esp+10h] [ebp-4h] BYREF

  v2 = -1;
  if ( ReadFile(this, &Buffer, 2u, &NumberOfBytesRead, 0)
    && NumberOfBytesRead == 2
    && !Buffer
    && ReadFile(this, &Buffer, 2u, &NumberOfBytesRead, 0)
    && NumberOfBytesRead == 2
    && Buffer == 1
    && ReadFile(this, &Buffer, 2u, &NumberOfBytesRead, 0)
    && NumberOfBytesRead == 2 )
  {
    return Buffer;
  }
  return v2;
}
