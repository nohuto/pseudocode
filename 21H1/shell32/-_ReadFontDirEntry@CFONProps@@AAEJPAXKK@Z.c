/*
 * XREFs of ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29
 * Callers:
 *     ?_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z @ 0x69BBCE32 (-_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z.c)
 * Callees:
 *     _SHAlloc@4 @ 0x6996C1D0 (_SHAlloc@4.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 *     ?AddIfUnique@CNameList@CFONProps@@QAEHPBD@Z @ 0x69BBBA34 (-AddIfUnique@CNameList@CFONProps@@QAEHPBD@Z.c)
 *     _ReadBytes @ 0x69BBCBCA (_ReadBytes.c)
 *     _SetFilePointer @ 0x69BBCFF4 (_SetFilePointer.c)
 *     ?_SkipNullTermString@CFONProps@@AAEJPAPADPBX@Z @ 0x69BBD030 (-_SkipNullTermString@CFONProps@@AAEJPAPADPBX@Z.c)
 */

int __userpurge CFONProps::_ReadFontDirEntry@<eax>(
        CFONProps *this@<ecx>,
        unsigned int a2@<edi>,
        HANDLE hFile,
        LONG lDistanceToMove,
        DWORD cb)
{
  signed int Bytes; // esi
  DWORD FileSize; // esi
  char *v7; // ebx
  int v8; // ecx
  char *v9; // eax
  char *v10; // edi
  unsigned __int16 v11; // dx
  char *v12; // ecx
  CFONProps *v13; // ecx
  WCHAR *v15; // [esp-Ch] [ebp-28h]
  SIZE_T v16; // [esp-8h] [ebp-24h]
  unsigned int *v17; // [esp+0h] [ebp-1Ch]
  const char *v18; // [esp+8h] [ebp-14h]
  unsigned int v19; // [esp+Ch] [ebp-10h] BYREF
  CFONProps *v20; // [esp+10h] [ebp-Ch]
  int v21; // [esp+14h] [ebp-8h]
  char *v22; // [esp+18h] [ebp-4h] BYREF

  v20 = this;
  Bytes = SetFilePointer(hFile, lDistanceToMove, (int)this, 0, 0);
  if ( Bytes >= 0 )
  {
    FileSize = GetFileSize(hFile, 0);
    if ( (ULongAdd(cb, lDistanceToMove, (int *)&v19, a2, v17) & 0x80000000) != 0 || v19 > FileSize )
    {
      return -2147467259;
    }
    else
    {
      LODWORD(v16) = cb;
      v7 = (char *)SHAlloc(v16);
      if ( v7 )
      {
        v22 = &v7[cb];
        Bytes = ReadBytes(hFile, v7, cb);
        if ( Bytes < 0 || cb <= 2 )
        {
          Bytes = -2147467259;
        }
        else
        {
          v8 = *(unsigned __int16 *)v7;
          v9 = v7 + 2;
          v19 = 0;
          v21 = v8;
          if ( (_WORD)v8 )
          {
            v10 = v22;
            v11 = v8;
            do
            {
              if ( Bytes < 0 )
                break;
              v9 += 2;
              v12 = v9;
              if ( v10 <= v9 || (v9 += 113, v22 = v12 + 113, v10 < v12 + 113) )
              {
                Bytes = -2147467259;
              }
              else
              {
                if ( !*((_WORD *)v20 + 36) )
                {
                  v15 = (WCHAR *)((char *)v20 + 72);
                  v12[65] = 0;
                  SHAnsiToUnicode(v12 + 6, v15, 60);
                }
                Bytes = CFONProps::_SkipNullTermString((CFONProps *)v12, &v22, v10);
                if ( Bytes >= 0 )
                {
                  v18 = v22;
                  Bytes = CFONProps::_SkipNullTermString(v13, &v22, v10);
                  if ( Bytes >= 0 )
                    CFONProps::CNameList::AddIfUnique((CFONProps *)((char *)v20 + 4), v18);
                }
                v9 = v22;
                v11 = v21;
              }
              ++v19;
            }
            while ( (unsigned __int16)v19 < v11 );
          }
        }
        CoTaskMemFree(v7);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return Bytes;
}
