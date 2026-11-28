/*
 * XREFs of ?WriteICOHeader@@YG_NPAXI@Z @ 0x69CF6E30
 * Callers:
 *     ?WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z @ 0x69CF6EAB (-WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     _WriteFile@20 @ 0x6997CFC2 (_WriteFile@20.c)
 */

char __fastcall WriteICOHeader(void *a1, __int16 a2)
{
  char v2; // bl
  DWORD NumberOfBytesWritten; // [esp+Ch] [ebp-8h] BYREF
  __int16 Buffer; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  Buffer = 0;
  if ( WriteFile(a1, &Buffer, 2u, &NumberOfBytesWritten, 0) )
  {
    if ( NumberOfBytesWritten == 2 )
    {
      Buffer = 1;
      if ( WriteFile(a1, &Buffer, 2u, &NumberOfBytesWritten, 0) )
      {
        if ( NumberOfBytesWritten == 2 )
        {
          Buffer = a2;
          if ( WriteFile(a1, &Buffer, 2u, &NumberOfBytesWritten, 0) )
            return NumberOfBytesWritten == 2;
        }
      }
    }
  }
  return v2;
}
