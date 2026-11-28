/*
 * XREFs of ?GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z @ 0x69ADF925
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z @ 0x69ADFBD0 (-IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z.c)
 */

HRESULT __userpurge GetRecreatableRecycleBinKF@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        int a4,
        struct _GUID *a5)
{
  HRESULT v5; // ebx
  WCHAR *v6; // edi
  unsigned int v7; // eax
  int v8; // esi
  unsigned int v9; // eax
  _DWORD *v10; // esi
  struct IKnownFolder *v12; // [esp+0h] [ebp-44h]
  unsigned __int16 **v13; // [esp+4h] [ebp-40h]
  WCHAR *v14; // [esp+Ch] [ebp-38h]
  int v15; // [esp+14h] [ebp-30h]
  int v16; // [esp+18h] [ebp-2Ch]
  WCHAR *pv; // [esp+20h] [ebp-24h]
  int v20; // [esp+28h] [ebp-1Ch]
  void *v21; // [esp+2Ch] [ebp-18h] BYREF
  void *ppv; // [esp+30h] [ebp-14h] BYREF
  LPVOID v23; // [esp+34h] [ebp-10h] BYREF
  PWSTR ppszPath; // [esp+38h] [ebp-Ch] BYREF
  unsigned int v25; // [esp+3Ch] [ebp-8h] BYREF

  v5 = SHCoCreateInstance(0, &CLSID_KnownFolderManager, 0, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v5 < 0 )
    return v5;
  v5 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, unsigned int *))(*(_DWORD *)ppv + 20))(
         *(_DWORD *)(*(_DWORD *)ppv + 20),
         ppv,
         &v23,
         &v25);
  if ( v5 < 0 )
    goto LABEL_24;
  v6 = 0;
  v15 = 1;
  v7 = 0;
  pv = 0;
  v8 = 0;
  v16 = 0;
  v5 = -2147024893;
  v20 = 0;
  while ( v7 < v25 )
  {
    ppszPath = 0;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)v23 + v8), 0x4000u, 0, &ppszPath) >= 0 )
    {
      if ( a1 )
      {
        v9 = PathComparePaths(ppszPath, a2) & 2;
        goto LABEL_12;
      }
      if ( PathIsEqualOrSubFolder(ppszPath, a2) && (!v6 || (PathComparePaths(v6, ppszPath) & 8) != 0) )
        goto LABEL_13;
      v9 = 0;
LABEL_12:
      if ( v9 )
      {
LABEL_13:
        if ( (*(int (__thiscall **)(_DWORD, void *, char *, void **))(*(_DWORD *)ppv + 24))(
               *(_DWORD *)(*(_DWORD *)ppv + 24),
               ppv,
               (char *)v23 + v20,
               &v21) >= 0 )
        {
          if ( IsRecycleBinKnownFolder(v12, v13) )
          {
            v5 = 0;
            v10 = (char *)v23 + v20;
            *(_DWORD *)a3 = *(_DWORD *)((char *)v23 + v20);
            *((_DWORD *)a3 + 1) = *++v10;
            *((_DWORD *)a3 + 2) = *++v10;
            *((_DWORD *)a3 + 3) = v10[1];
            CoTaskMemFree(pv);
            v6 = v14;
            pv = v14;
          }
          if ( v5 >= 0 || a1 )
            v15 = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
        }
        v8 = v20;
      }
      CoTaskMemFree(ppszPath);
    }
    v8 += 16;
    v7 = v16 + 1;
    v20 = v8;
    ++v16;
    if ( !v15 )
      break;
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(v23);
LABEL_24:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v5;
}
