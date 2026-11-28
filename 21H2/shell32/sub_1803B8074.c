/*
 * XREFs of sub_1803B8074 @ 0x1803B8074
 * Callers:
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 * Callees:
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 */

__int64 __fastcall sub_1803B8074(__int64 a1)
{
  HRESULT v1; // ebx
  _QWORD *v3; // rcx
  unsigned __int16 v4; // dx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1120)
    || (v1 = SHGetKnownFolderPath_0(&stru_18061D4B0, 0x1000u, 0LL, (PWSTR *)(a1 + 1120)), v1 >= 0) )
  {
    if ( !*(_QWORD *)(a1 + 1128) )
    {
      v1 = SHGetKnownFolderPath_0(&stru_180616FD0, 0x1000u, 0LL, (PWSTR *)(a1 + 1128));
      if ( v1 < 0 )
      {
        v3 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        {
          v4 = 197;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v3 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    {
      v4 = 196;
LABEL_11:
      sub_1801FCE58(v3[12], v4, (__int64)&unk_180661490, v1);
    }
  }
  return (unsigned int)v1;
}
