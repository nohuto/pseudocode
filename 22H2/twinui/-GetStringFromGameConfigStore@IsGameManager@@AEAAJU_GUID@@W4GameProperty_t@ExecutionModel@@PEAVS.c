/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180183FC4
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18002CA10 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180183740 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18002B014 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017FB5C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x180182B2C (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180184288 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x1801856D8 (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(__int64 a1, _OWORD *a2, unsigned int a3, HSTRING *a4)
{
  unsigned __int16 *v8; // rsi
  int v9; // eax
  unsigned int v10; // r8d
  unsigned __int16 **unique; // rax
  HSTRING v12; // rcx
  unsigned int v13; // edi
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  HSTRING v17; // rbx
  int v18; // eax
  int v19; // eax
  int v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v26[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v25 = -2LL;
  memset_0(v26, 0, sizeof(v26));
  v21[0] = 256;
  v8 = 0LL;
  v24 = 0LL;
  Windows::Internal::String::Release(a4);
  *(_OWORD *)string = *a2;
  v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *, _QWORD, unsigned __int16 *, int *))(**(_QWORD **)(a1 + 16) + 64LL))(
         *(_QWORD *)(a1 + 16),
         string,
         a3,
         v26,
         v21);
  v10 = (unsigned int)v21[0] >> 1;
  v21[0] = 2 * ((unsigned int)v21[0] >> 1);
  if ( v9 != -2147024774 )
  {
    if ( v9 < 0 )
      goto LABEL_13;
    v14 = Windows::Internal::String::Initialize((Windows::Internal::String *)a4, v26, v10);
    v15 = retaddr;
    if ( v14 >= 0 )
      goto LABEL_13;
    v16 = 1343LL;
    goto LABEL_12;
  }
  unique = (unsigned __int16 **)wil::make_unique_nothrow<unsigned short [0]>(string, v10);
  v8 = *unique;
  *unique = 0LL;
  v24 = v8;
  v12 = string[0];
  string[0] = 0LL;
  if ( v12 )
    operator delete[](v12);
  if ( !v8 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x535,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_24;
  }
  *(_OWORD *)string = *a2;
  if ( (*(int (__fastcall **)(_QWORD, HSTRING *, _QWORD, unsigned __int16 *, int *))(**(_QWORD **)(a1 + 16) + 64LL))(
         *(_QWORD *)(a1 + 16),
         string,
         a3,
         v8,
         v21) >= 0 )
  {
    v14 = Windows::Internal::String::Initialize((Windows::Internal::String *)a4, v8, (unsigned int)v21[0] >> 1);
    v15 = retaddr;
    if ( v14 < 0 )
    {
      v16 = 1338LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v15,
        (void *)v16,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v14);
    }
  }
LABEL_13:
  string[0] = 0LL;
  v17 = 0LL;
  v23 = 0LL;
  v18 = Windows::Internal::String::Initialize((Windows::Internal::String *)string, &word_1804AB2C4, 1u);
  v13 = v18;
  if ( v18 >= 0 )
  {
    if ( (int)Windows::Internal::String::TrimEnd(
                (Windows::Internal::String *)a4,
                (const struct Windows::Internal::String *)string,
                (struct Windows::Internal::String *)&v23) < 0
      || (v19 = Windows::Internal::String::Initialize(a4, &v23), v13 = v19, v19 >= 0) )
    {
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54C,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v19);
    }
    v17 = v23;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x548,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v18);
  }
  if ( v17 )
    WindowsDeleteString(v17);
  if ( string[0] )
    WindowsDeleteString(string[0]);
LABEL_24:
  v24 = 0LL;
  if ( v8 )
    operator delete[](v8);
  return v13;
}
