/*
 * XREFs of ?GenerateSortKey@@YGJPBGPAPAEPAK@Z @ 0x103E1A08
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UAGJPAPBEPAK@Z @ 0x103DBA70 (-GetSortKeyPtr@CAppListExtensionItem@@UAGJPAPBEPAK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

int __userpurge GenerateSortKey@<eax>(
        LPWSTR *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  int v5; // edi
  void *v6; // ebx
  signed int v7; // eax
  int v8; // esi
  bool v9; // sf
  LPWSTR v10; // ebx
  signed int LastError; // eax
  bool v12; // sf
  int v14; // [esp-4h] [ebp-20h]
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  void **v16; // [esp+4h] [ebp-18h]
  void *v17; // [esp+Ch] [ebp-10h]
  LPWSTR lpDestStr; // [esp+18h] [ebp-4h] BYREF

  v5 = wcslen(a2);
  v6 = (void *)LCMapStringW(0x400u, 0x408u, (LPCWSTR)a2, v5, 0, 0);
  v17 = v6;
  if ( (int)v6 > 0 )
  {
    v8 = CTCoAllocPolicy::Alloc(1, v6, (void **)&lpDestStr, v15, v16);
    if ( v8 >= 0 )
    {
      v14 = (int)v6;
      v10 = lpDestStr;
      if ( LCMapStringW(0x400u, 0x408u, (LPCWSTR)a2, v5, lpDestStr, v14) )
      {
        v8 = 0;
        *a1 = v10;
        v10 = 0;
        *(_DWORD *)a3 = v17;
      }
      else
      {
        LastError = GetLastError();
        v8 = LastError;
        v12 = LastError < 0;
        if ( LastError > 0 )
        {
          v8 = (unsigned __int16)LastError | 0x80070000;
          v12 = 1;
        }
        if ( !v12 )
          v8 = -2147467259;
      }
      CoTaskMemFree(v10);
    }
  }
  else
  {
    v7 = GetLastError();
    v8 = v7;
    v9 = v7 < 0;
    if ( v7 > 0 )
    {
      v8 = (unsigned __int16)v7 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      return -2147467259;
  }
  return v8;
}
