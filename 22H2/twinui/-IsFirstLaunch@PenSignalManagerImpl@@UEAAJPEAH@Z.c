/*
 * XREFs of ?IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z @ 0x18035A840
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800867D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall PenSignalManagerImpl::IsFirstLaunch(PenSignalManagerImpl *this, int *a2)
{
  __int64 result; // rax
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    (const WCHAR *)L"PenDetachFREComplete",
    0,
    &v4);
  result = 0LL;
  *a2 = v4 == 0;
  return result;
}
