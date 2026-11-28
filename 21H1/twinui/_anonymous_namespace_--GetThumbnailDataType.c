/*
 * XREFs of _anonymous_namespace_::GetThumbnailDataType @ 0x102E1CC1
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall anonymous_namespace_::GetThumbnailDataType(_DWORD *a1, unsigned int a2)
{
  int v3; // edx
  int result; // eax
  CHAR pszStr1[4]; // [esp+4h] [ebp-4h] BYREF

  if ( a2 < 0xC )
    return 2;
  v3 = a1[1] * a1[2];
  *(_DWORD *)pszStr1 = *a1;
  if ( a2 - 12 != 4 * v3 )
    return 2;
  result = StrCmpNCA(pszStr1, "NTPW", 4);
  if ( !result )
    return result;
  if ( StrCmpNCA(pszStr1, "NTTS", 4) )
    return 2;
  else
    return 1;
}
