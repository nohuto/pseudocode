/*
 * XREFs of ?s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z @ 0x69A1F188
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z @ 0x69A1F690 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?s_GetThisModuleFileName@CRunAsNewUser@@CGJPAGK@Z @ 0x69A1F25F (-s_GetThisModuleFileName@CRunAsNewUser@@CGJPAGK@Z.c)
 */

int __userpurge CRunAsNewUser::s_BuildRundll32Commandline@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int ThisModuleFileName; // esi
  signed int LastError; // eax
  bool v7; // sf
  unsigned __int16 *v9; // [esp+0h] [ebp-43Ch]
  unsigned int v10; // [esp+4h] [ebp-438h]
  int v11[3]; // [esp+10h] [ebp-42Ch] BYREF
  WCHAR Dest[260]; // [esp+1Ch] [ebp-420h] BYREF
  _BYTE v13[532]; // [esp+224h] [ebp-218h] BYREF
  int v14; // [esp+438h] [ebp-4h]

  *(_DWORD *)a2 = 0;
  ThisModuleFileName = CRunAsNewUser::s_GetThisModuleFileName(v9, v10);
  if ( ThisModuleFileName >= 0 )
  {
    if ( ExpandEnvironmentStringsForUserW(0, L"%systemroot%\\system32\\RunDll32.exe", Dest, 0x104u) )
    {
      memset(v11, 0, sizeof(v11));
      v14 = 0;
      ThisModuleFileName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                             (int)v11,
                             (int)L"\"%s\" %s,%s %s",
                             Dest,
                             v13,
                             L"RunAsNewUser_RunDLL",
                             a1);
      if ( ThisModuleFileName >= 0 )
        ThisModuleFileName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                               v11,
                               a2);
      v14 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
    }
    else
    {
      LastError = GetLastError();
      ThisModuleFileName = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        ThisModuleFileName = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
  }
  return ThisModuleFileName;
}
