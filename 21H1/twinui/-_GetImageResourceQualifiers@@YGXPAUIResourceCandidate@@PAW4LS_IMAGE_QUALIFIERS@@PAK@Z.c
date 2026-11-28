/*
 * XREFs of ?_GetImageResourceQualifiers@@YGXPAUIResourceCandidate@@PAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E91E0
 * Callers:
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

void __userpurge _GetImageResourceQualifiers(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        struct IResourceCandidate *a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  unsigned int v6; // edx
  bool i; // zf
  int v8; // eax
  LPCWCH lpString1[9]; // [esp+10h] [ebp-34h] BYREF
  int v10; // [esp+34h] [ebp-10h]
  unsigned int v11; // [esp+38h] [ebp-Ch] BYREF
  unsigned int v12; // [esp+3Ch] [ebp-8h]

  v10 = a2;
  *a1 = 0;
  *(_DWORD *)a3 = 100;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         &v11) >= 0 )
  {
    v6 = 0;
    for ( i = *a1 == 0; ; i = *a1 == 0 )
    {
      v12 = v6;
      if ( !i || v6 >= v11 )
        break;
      memset(lpString1, 0, 0x20u);
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, LPCWCH *))(*(_DWORD *)v10 + 28))(
             *(_DWORD *)(*(_DWORD *)v10 + 28),
             v10,
             v6,
             lpString1) >= 0 )
      {
        if ( CompareStringOrdinal(lpString1[0], -1, L"contrast", -1, 1) == 2
          && CompareStringOrdinal(lpString1[1], -1, L"white", -1, 1) == 2 )
        {
          *a1 |= 1u;
        }
        else if ( CompareStringOrdinal(lpString1[0], -1, L"scale", -1, 1) == 2 )
        {
          v8 = StrToIntW(lpString1[1]);
          *(_DWORD *)a3 = v8;
          if ( v8 )
            *a1 |= 2u;
          else
            *(_DWORD *)a3 = 100;
        }
        CoTaskMemFree((LPVOID)lpString1[0]);
        CoTaskMemFree((LPVOID)lpString1[1]);
      }
      v6 = v12 + 1;
    }
  }
}
