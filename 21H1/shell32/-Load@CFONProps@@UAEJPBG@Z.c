/*
 * XREFs of ?Load@CFONProps@@UAEJPBG@Z @ 0x69BBC010
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ReadBytes @ 0x69BBCBCA (_ReadBytes.c)
 *     ?_ReadResourceTables@CFONProps@@AAEJPAXK@Z @ 0x69BBCF60 (-_ReadResourceTables@CFONProps@@AAEJPAXK@Z.c)
 *     _SetFilePointer @ 0x69BBCFF4 (_SetFilePointer.c)
 */

int __thiscall CFONProps::Load(CFONProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // eax
  void *v4; // edi
  signed int LastError; // eax
  signed int Bytes; // esi
  bool v7; // sf
  int v8; // ecx
  DWORD v9; // esi
  _WORD v11[30]; // [esp+Ch] [ebp-48h] BYREF
  LONG lDistanceToMove; // [esp+48h] [ebp-Ch]
  __int16 Buffer; // [esp+4Ch] [ebp-8h] BYREF

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  v4 = FileW;
  if ( FileW != (HANDLE)-1 )
  {
    Bytes = ReadBytes((int)FileW, &Buffer, 2u);
    if ( Bytes >= 0 )
    {
      if ( Buffer == 512 || Buffer == 768 )
        goto LABEL_14;
      Bytes = SetFilePointer(v4, 0, v8, 0, 0);
      if ( Bytes < 0 )
        goto LABEL_15;
      Bytes = ReadBytes((int)v4, v11, 0x40u);
      if ( Bytes < 0 )
        goto LABEL_15;
      if ( v11[0] != 23117 || (v9 = lDistanceToMove, v9 >= GetFileSize(v4, 0)) )
LABEL_14:
        Bytes = -2147467259;
      else
        Bytes = CFONProps::_ReadResourceTables(this, v4, v9);
    }
LABEL_15:
    CloseHandle(v4);
    return Bytes;
  }
  LastError = GetLastError();
  Bytes = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    Bytes = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    return -2147467259;
  return Bytes;
}
