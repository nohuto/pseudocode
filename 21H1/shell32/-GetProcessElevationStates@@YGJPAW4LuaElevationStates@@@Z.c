/*
 * XREFs of ?GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z @ 0x69927D33
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MAEJXZ @ 0x69927CC0 (-_InitSource@CAssocProgidElement@@MAEJXZ.c)
 * Callees:
 *     _LUAIsElevatedTokenEx@24 @ 0x69927E26 (_LUAIsElevatedTokenEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x69988298 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A601C8 (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

int __thiscall GetProcessElevationStates(_DWORD *this)
{
  int v2; // ebx
  HANDLE *v3; // esi
  HANDLE CurrentProcess; // eax
  int LastErrorFailHr; // eax
  void *v6; // eax
  wil::details *v8; // [esp+0h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  BOOL (__stdcall *v11)(HANDLE); // [esp+10h] [ebp-30h] BYREF
  int v12; // [esp+14h] [ebp-2Ch] BYREF
  int v13; // [esp+18h] [ebp-28h] BYREF
  int v14; // [esp+1Ch] [ebp-24h] BYREF
  int v15[2]; // [esp+20h] [ebp-20h] BYREF
  HANDLE v16; // [esp+28h] [ebp-18h] BYREF
  HANDLE TokenHandle[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v2 = 0;
  *this = 0;
  TokenHandle[0] = 0;
  v18 = 0;
  v3 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(TokenHandle);
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, v3) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v8);
LABEL_5:
    v2 = LastErrorFailHr;
    goto LABEL_16;
  }
  v6 = (void *)LUAIsElevatedTokenEx(TokenHandle[0], (int)v15, (int)&v14, (int)&v13, (int)&v12);
  if ( (int)v6 < 0 )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_NtStatus(
                        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                        v6,
                        (unsigned int)v8,
                        v9,
                        v10);
    goto LABEL_5;
  }
  if ( v15[1] )
    *this |= 1u;
  if ( v15[0] )
    *this |= 2u;
  if ( v14 )
    *this |= 4u;
  if ( v13 )
    *this |= 8u;
  if ( v12 )
    *this |= 0x10u;
LABEL_16:
  v18 = -1;
  if ( TokenHandle[0] && TokenHandle[0] != (HANDLE)-1 )
  {
    v16 = TokenHandle[0];
    v11 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v16);
  }
  return v2;
}
