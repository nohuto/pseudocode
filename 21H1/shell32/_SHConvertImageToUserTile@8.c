/*
 * XREFs of _SHConvertImageToUserTile@8 @ 0x69CBCF9E
 * Callers:
 *     _SHSetUserPicturePath@12 @ 0x69AD95A0 (_SHSetUserPicturePath@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     MakeDIBSection @ 0x69CBCC12 (MakeDIBSection.c)
 *     SaveDIBSectionToFile @ 0x69CBCD57 (SaveDIBSectionToFile.c)
 */

int __usercall SHConvertImageToUserTile@<eax>(const WCHAR *a1@<edx>, unsigned int a2@<ecx>, int a3@<esi>)
{
  int v3; // edi
  unsigned __int32 v4; // ebx
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // edx
  unsigned __int32 v10; // eax
  HBITMAP DIBSection; // eax
  HBITMAP v12; // esi
  signed int LastError; // eax
  int nNumerator; // [esp+8h] [ebp-18h] BYREF
  int nNumber; // [esp+Ch] [ebp-14h]
  LPCWSTR lpFileName; // [esp+10h] [ebp-10h]
  LPVOID ppv; // [esp+14h] [ebp-Ch] BYREF
  void *v19; // [esp+18h] [ebp-8h] BYREF
  unsigned int v20; // [esp+1Ch] [ebp-4h]

  lpFileName = a1;
  v20 = a2;
  v3 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0, 1u, &_GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, void **, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           v20,
           &v19,
           a3);
    if ( v3 < 0 )
    {
LABEL_25:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return v3;
    }
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v19 + 12))(
           *(_DWORD *)(*(_DWORD *)v19 + 12),
           v19,
           0,
           0,
           0);
    if ( v3 < 0 )
    {
LABEL_24:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      goto LABEL_25;
    }
    v4 = 126;
    v5 = *(_DWORD *)v19;
    v20 = 126;
    if ( (*(int (__thiscall **)(_DWORD, void *, int *))(v5 + 72))(*(_DWORD *)(v5 + 72), v19, &nNumerator) >= 0 )
    {
      if ( nNumerator > nNumber )
      {
        if ( (unsigned int)nNumber > 0x7E )
        {
          v6 = 126;
        }
        else
        {
          v6 = nNumber;
          v20 = nNumber;
        }
        v4 = MulDiv(v6, nNumerator, nNumber);
        v7 = v20;
LABEL_15:
        (*(void (__thiscall **)(_DWORD, void *, unsigned __int32, unsigned int, int))(*(_DWORD *)v19 + 96))(
          *(_DWORD *)(*(_DWORD *)v19 + 96),
          v19,
          v4,
          v7,
          7);
        v8 = 0;
        v9 = 0;
        if ( v4 <= v20 )
        {
          v9 = (v20 - v4) >> 1;
        }
        else
        {
          v10 = v4;
          v4 = v20;
          v8 = (v10 - v20) >> 1;
        }
        DIBSection = MakeDIBSection((int *)v19, v8, v9, v4, v4);
        v12 = DIBSection;
        if ( DIBSection )
        {
          if ( !SaveDIBSectionToFile(DIBSection, lpFileName) )
          {
            LastError = GetLastError();
            v3 = LastError;
            if ( LastError > 0 )
              v3 = (unsigned __int16)LastError | 0x80070000;
          }
          DeleteObject(v12);
        }
        else
        {
          v3 = -2147467259;
        }
        goto LABEL_24;
      }
      if ( nNumerator < nNumber )
      {
        if ( (unsigned int)nNumerator <= 0x7E )
          v4 = nNumerator;
        v7 = MulDiv(v4, nNumber, nNumerator);
        v20 = v7;
        goto LABEL_15;
      }
    }
    v7 = 126;
    goto LABEL_15;
  }
  return v3;
}
