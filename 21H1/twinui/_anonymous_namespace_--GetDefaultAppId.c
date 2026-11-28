/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId @ 0x101A6122
 * Callers:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _GetAppIdFromProgId@8 @ 0x103D3548 (_GetAppIdFromProgId@8.c)
 */

signed int __fastcall anonymous_namespace_::GetDefaultAppId(int *a1, int a2, unsigned __int16 **a3)
{
  int v5; // esi
  signed int AppIdFromProgId; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v8; // kr00_4
  int v9; // ecx
  int v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h]
  HSTRING string; // [esp+18h] [ebp-4h] BYREF

  *a3 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v5 = *a1;
  v12 = -1;
  v13 = -1;
  AppIdFromProgId = (*(int (__thiscall **)(_DWORD, int *, int, int, int, int *))(v5 + 32))(
                      *(_DWORD *)(v5 + 32),
                      a1,
                      a2,
                      1,
                      2,
                      &v11);
  if ( AppIdFromProgId >= 0 )
  {
    WindowsDeleteString(0);
    string = 0;
    AppIdFromProgId = GetAppIdFromProgId(v11, &string);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      v8 = wcslen(StringRawBuffer);
      AppIdFromProgId = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v8, v9, a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return AppIdFromProgId;
}
