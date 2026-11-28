/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x1804BB1F4
 * Callers:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1804BB9F4 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1804BBB20 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1804BBFBC (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1804BB2B0 (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 */

signed int __fastcall CRecycleBinBase::_GetRecycleDataHandle(
        CRecycleBinBase *a1,
        const unsigned __int16 *a2,
        int a3,
        _QWORD *a4)
{
  signed int result; // eax
  DWORD dwCreationDisposition; // ecx
  DWORD v8; // edx
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(a1, a2, FileName, (unsigned __int64)a4);
  if ( result >= 0 )
  {
    dwCreationDisposition = 3;
    v8 = 65537;
    if ( a3 == 2 )
    {
      dwCreationDisposition = 1;
      v8 = 0x40000000;
    }
    FileW = CreateFileW(FileName, v8, a3 != 2 ? 5 : 0, 0LL, dwCreationDisposition, 0, 0LL);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
