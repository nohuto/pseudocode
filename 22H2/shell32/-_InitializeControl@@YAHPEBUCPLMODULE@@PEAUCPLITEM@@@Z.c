/*
 * XREFs of ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18045C0CC
 * Callers:
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800EA04C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800E9558 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_ConvertCplInfo@@YAXPEAX@Z @ 0x18045BF5C (-_ConvertCplInfo@@YAXPEAX@Z.c)
 *     ?_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z @ 0x18045C2FC (-_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z.c)
 */

__int64 __fastcall _InitializeControl(const struct CPLMODULE *a1, LPWSTR *ppsz)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r9
  int v7; // eax
  HINSTANCE v8; // rcx
  WCHAR *v9; // r15
  WCHAR *v10; // r14
  WCHAR *v11; // rax
  __int64 result; // rax
  _DWORD v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  WCHAR *v16; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v17; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v18[32]; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v19[64]; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR psz[130]; // [rsp+12Ch] [rbp+2Ch] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v22[512]; // [rsp+440h] [rbp+340h] BYREF

  memset_0(&v14, 0, 0x1DCuLL);
  v4 = *((int *)ppsz + 8);
  v5 = 0;
  memset(v13, 0, 20);
  CPL_CallEntry((HANDLE *)a1, 0LL, 3u, v4, (__int64)v13);
  v6 = *((int *)ppsz + 8);
  *((_DWORD *)ppsz + 12) = v13[0];
  CPL_CallEntry((HANDLE *)a1, 0LL, 8u, v6, (__int64)&v14);
  v7 = v14;
  if ( (_DWORD)v14 == 252 )
  {
    _ConvertCplInfo(&v14);
    v7 = v14;
  }
  v8 = (HINSTANCE)*((_QWORD *)a1 + 1);
  if ( v7 == 476 )
  {
    v9 = _RestoreTruncatedCplString(v8, v13[1], v18, Buffer, 260);
    v10 = _RestoreTruncatedCplString(*((HINSTANCE *)a1 + 1), v13[2], v19, v22, 512);
  }
  else
  {
    v9 = Buffer;
    LoadStringW(v8, v13[1], Buffer, 260);
    v10 = v22;
    LoadStringW(*((HINSTANCE *)a1 + 1), v13[2], v22, 512);
    v16 = *(WCHAR **)&v13[3];
    psz[0] = 0;
    v15 = 0;
  }
  v11 = 0LL;
  if ( !*((_DWORD *)ppsz + 12) )
    v11 = v17;
  ppsz[5] = v11;
  if ( g_pfn_Str_SetPtrW(ppsz, v9) && g_pfn_Str_SetPtrW(ppsz + 1, v10) && g_pfn_Str_SetPtrW(ppsz + 2, psz) )
    v5 = 1;
  result = v5;
  ppsz[3] = v16;
  *((_DWORD *)ppsz + 13) = v15;
  return result;
}
