/*
 * XREFs of ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x1801DE550
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1801DEABC (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180028AF4 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801DDE9C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRunAsNewUser::s_BuildRundll32Commandline(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  DWORD ModuleFileNameW; // eax
  int Error; // ebx
  __int64 v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+260h] [rbp+160h] BYREF

  *a3 = 0LL;
  ModuleFileNameW = GetModuleFileNameW(g_hinst, Filename, 0x104u);
  if ( ModuleFileNameW - 1 > 0x102 )
  {
    Filename[0] = 0;
    Error = ResultFromKnownLastError();
  }
  else
  {
    Filename[ModuleFileNameW] = 0;
    Error = 0;
  }
  if ( Error >= 0 )
  {
    if ( ExpandEnvironmentStringsForUserW(0LL, L"%systemroot%\\system32\\RunDll32.exe", Dest, 0x104u) )
    {
      memset(v8, 0, 24);
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                (__int64)v8,
                (__int64)L"\"%s\" %s,%s %s",
                Dest,
                Filename,
                L"RunAsNewUser_RunDLL",
                a2);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                  v8,
                  a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
