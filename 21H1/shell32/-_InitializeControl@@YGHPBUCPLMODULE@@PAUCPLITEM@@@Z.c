/*
 * XREFs of ?_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5EA8
 * Callers:
 *     ?_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z @ 0x698D651F (-_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A (-CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_ConvertCplInfo@@YGXPAX@Z @ 0x69C0E0AE (-_ConvertCplInfo@@YGXPAX@Z.c)
 *     ?_RestoreTruncatedCplString@@YGPAGPAUHINSTANCE__@@HPAG1H@Z @ 0x69C0E175 (-_RestoreTruncatedCplString@@YGPAGPAUHINSTANCE__@@HPAG1H@Z.c)
 */

int __fastcall _InitializeControl(int a1, int a2)
{
  int v2; // ebx
  int v4; // edi
  unsigned int v5; // eax
  WCHAR *v6; // edi
  int result; // eax
  size_t v8; // [esp-4h] [ebp-80Ch]
  int v9; // [esp+0h] [ebp-808h]
  int v10; // [esp+0h] [ebp-808h]
  void *v11; // [esp+0h] [ebp-808h]
  unsigned __int16 *v12; // [esp+0h] [ebp-808h]
  int v13; // [esp+4h] [ebp-804h]
  int v14; // [esp+4h] [ebp-804h]
  int v15; // [esp+4h] [ebp-804h]
  int v16; // [esp+4h] [ebp-804h]
  WCHAR *psz; // [esp+Ch] [ebp-7FCh]
  unsigned int v19[2]; // [esp+10h] [ebp-7F8h] BYREF
  int v20; // [esp+18h] [ebp-7F0h]
  int v21; // [esp+1Ch] [ebp-7ECh]
  int v22; // [esp+20h] [ebp-7E8h]
  struct HINSTANCE__ pszStr1; // [esp+24h] [ebp-7E4h] BYREF
  struct HINSTANCE__ v24; // [esp+64h] [ebp-7A4h] BYREF
  WCHAR v25[130]; // [esp+E4h] [ebp-724h] BYREF
  unsigned int v26; // [esp+1E8h] [ebp-620h] BYREF
  UINT uID; // [esp+1ECh] [ebp-61Ch]
  UINT v28; // [esp+1F0h] [ebp-618h]
  int v29; // [esp+1F4h] [ebp-614h]
  WCHAR v30[512]; // [esp+1F8h] [ebp-610h] BYREF
  WCHAR Buffer[262]; // [esp+5F8h] [ebp-210h] BYREF

  LODWORD(v8) = 468;
  v2 = 0;
  memset(v19, 0, v8);
  v26 = 0;
  uID = 0;
  v28 = 0;
  v29 = 0;
  v4 = a1;
  CPL_CallEntry((const struct CPLMODULE *)3, *(HWND *)(a2 + 16), (unsigned int)&v26, v9, v13);
  *(_DWORD *)(a2 + 24) = v26;
  CPL_CallEntry((const struct CPLMODULE *)8, *(HWND *)(a2 + 16), (unsigned int)v19, v10, v14);
  v5 = v19[0];
  if ( v19[0] == 244 )
  {
    _ConvertCplInfo(v11);
    v5 = v19[0];
  }
  if ( v5 == 468 )
  {
    psz = _RestoreTruncatedCplString(&pszStr1, Buffer, (unsigned __int16 *)0x104, (unsigned __int16 *)v11, v15);
    v6 = _RestoreTruncatedCplString(&v24, v30, (unsigned __int16 *)0x200, v12, v16);
  }
  else
  {
    psz = Buffer;
    LoadStringW(*(HINSTANCE *)(v4 + 4), uID, Buffer, 260);
    LoadStringW(*(HINSTANCE *)(v4 + 4), v28, v30, 512);
    v20 = 0;
    v25[0] = 0;
    v6 = v30;
    v21 = v29;
  }
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a2 + 24) == 0 ? v22 : 0;
  if ( Str_SetPtrW((LPWSTR *)a2, psz) && Str_SetPtrW((LPWSTR *)(a2 + 4), v6) && Str_SetPtrW((LPWSTR *)(a2 + 8), v25) )
    v2 = 1;
  result = v2;
  *(_DWORD *)(a2 + 12) = v21;
  *(_DWORD *)(a2 + 28) = v20;
  return result;
}
