/*
 * XREFs of sub_180098EA4 @ 0x180098EA4
 * Callers:
 *     sub_180085FEC @ 0x180085FEC (sub_180085FEC.c)
 *     sub_180096014 @ 0x180096014 (sub_180096014.c)
 *     sub_1801DD8A0 @ 0x1801DD8A0 (sub_1801DD8A0.c)
 *     sub_1801EA098 @ 0x1801EA098 (sub_1801EA098.c)
 *     sub_1801F307C @ 0x1801F307C (sub_1801F307C.c)
 *     sub_1801FB868 @ 0x1801FB868 (sub_1801FB868.c)
 *     sub_180201D60 @ 0x180201D60 (sub_180201D60.c)
 *     sub_180225E94 @ 0x180225E94 (sub_180225E94.c)
 *     SHELL32_751 @ 0x18023FE80 (SHELL32_751.c)
 *     sub_180265C1C @ 0x180265C1C (sub_180265C1C.c)
 *     SHCoCreateInstanceWorker @ 0x1802AEA90 (SHCoCreateInstanceWorker.c)
 *     SHELL32_866 @ 0x1802AEB20 (SHELL32_866.c)
 *     SHELL32_887 @ 0x1802AEB60 (SHELL32_887.c)
 *     sub_1802AEC8C @ 0x1802AEC8C (sub_1802AEC8C.c)
 *     sub_1802AED0C @ 0x1802AED0C (sub_1802AED0C.c)
 *     sub_1802CF61C @ 0x1802CF61C (sub_1802CF61C.c)
 *     sub_1802D22F4 @ 0x1802D22F4 (sub_1802D22F4.c)
 *     sub_1802DC978 @ 0x1802DC978 (sub_1802DC978.c)
 *     sub_1802EDD14 @ 0x1802EDD14 (sub_1802EDD14.c)
 *     sub_1803197F0 @ 0x1803197F0 (sub_1803197F0.c)
 *     sub_18031D4F0 @ 0x18031D4F0 (sub_18031D4F0.c)
 *     sub_180360254 @ 0x180360254 (sub_180360254.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_180376C7C @ 0x180376C7C (sub_180376C7C.c)
 *     sub_18037A9D8 @ 0x18037A9D8 (sub_18037A9D8.c)
 *     sub_1803B0240 @ 0x1803B0240 (sub_1803B0240.c)
 *     sub_180412B7C @ 0x180412B7C (sub_180412B7C.c)
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 *     sub_180532234 @ 0x180532234 (sub_180532234.c)
 *     sub_1805A43D8 @ 0x1805A43D8 (sub_1805A43D8.c)
 * Callees:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 *     DllGetClassObject @ 0x180093B60 (DllGetClassObject.c)
 *     sub_180096EEC @ 0x180096EEC (sub_180096EEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AE5F0 @ 0x1802AE5F0 (sub_1802AE5F0.c)
 */

__int64 __fastcall sub_180098EA4(
        IID *ObjectCLSID,
        IUnknown *a2,
        DWORD a3,
        int a4,
        unsigned int a5,
        IID *riid,
        LPVOID *a7)
{
  int ClassObject; // ebx
  __int64 v11; // r9
  _QWORD *pShimData; // rbx
  void (__fastcall *v13)(_WORD *, IID *, _QWORD, const IID *, LPVOID *); // rbx
  int v14; // r15d
  const WCHAR *FileNameW; // rax
  int v16; // r14d
  int v17; // eax
  DWORD v18; // r8d
  int v19; // esi
  __int64 v21; // r9
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+38h] [rbp-C8h]
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v26[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v28[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pUnkOuter = a2;
  *a7 = 0LL;
  ClassObject = -2147467259;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(ObjectCLSID, v26, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v23 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(ObjectCLSID, &stru_18061F450, ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
        v13 = (void (__fastcall *)(_WORD *, IID *, _QWORD, const IID *, LPVOID *))pShimData[558];
      else
        v13 = 0LL;
      if ( v13 && (int)sub_180096EEC((__int64)L"\\InProcServer32", (__int64)ObjectCLSID, v28, v11, 0LL) >= 0 )
        v13(v28, ObjectCLSID, 0LL, &stru_18061F450, ppv);
      ClassObject = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, IID *, LPVOID *))(*(_QWORD *)ppv[0] + 24LL))(
                      ppv[0],
                      a2,
                      riid,
                      a7);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  if ( (a3 & 0x17) == 1 )
  {
    v14 = 1;
    ClassObject = sub_180096EEC((__int64)L"\\InProcServer32", (__int64)ObjectCLSID, pszPath, v11, &v23);
    goto LABEL_13;
  }
  v14 = 0;
  ClassObject = 1;
  if ( a4 && (int)sub_180096EEC((__int64)L"\\InProcServer32", (__int64)ObjectCLSID, pszPath, v11, 0LL) < 0 )
  {
    sub_180096EEC((__int64)L"\\LocalServer32", (__int64)ObjectCLSID, pszPath, v21, 0LL);
LABEL_13:
    if ( ClassObject < 0 )
      return (unsigned int)ClassObject;
    if ( !ClassObject )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"shell32.dll") )
      {
        if ( (a5 & 1) != 0 )
          return (unsigned int)CoCreateInstance(ObjectCLSID, pUnkOuter, a3, riid, a7);
        else
          return (unsigned int)-2147221231;
      }
    }
  }
  v16 = 2;
  if ( a4 )
  {
    v17 = sub_18008306C(ObjectCLSID, v26, (__int128 *)riid, a3, a5, (__int64)pszPath);
    v16 = v17;
    if ( !v17 )
      return (unsigned int)-2147024891;
    if ( v17 == 1 )
    {
      a3 &= ~1u;
      if ( v14 )
        return (unsigned int)-2144926975;
    }
  }
  v18 = a3;
  v19 = (int)pUnkOuter;
  ClassObject = CoCreateInstance(ObjectCLSID, pUnkOuter, v18, riid, a7);
  if ( ClassObject >= 0 )
    goto LABEL_21;
  if ( v16 == 1 && ClassObject == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v14 && v23 && (ClassObject == -2147221163 || ClassObject == -2147221008) )
    ClassObject = sub_1802AE5F0((unsigned int)pszPath, (_DWORD)ObjectCLSID, v19, (_DWORD)riid, (__int64)a7);
  if ( ClassObject >= 0 )
  {
LABEL_21:
    if ( v14 && (SHCORE_193(0LL, ObjectCLSID) & 8) != 0 )
      SHPinDllOfCLSID(ObjectCLSID);
  }
  return (unsigned int)ClassObject;
}
