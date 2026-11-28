/*
 * XREFs of ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z @ 0x18002E20C
 * Callers:
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18002E15C (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800306F8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(const char **a1)
{
  __int64 v2; // rax
  __int64 v3; // r10
  const char *v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  REGHANDLE v7; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+54h] [rbp-2Ch]
  void *v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  const char *v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+74h] [rbp-Ch]

  v2 = wil::details::static_lazy<GameDVRTraceProvider>::get(
         a1,
         _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    if ( *a1 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] );
      v6 = 2 * v5 + 2;
    }
    else
    {
      v4 = &word_1804A34A3[1];
      v6 = 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    v16 = v4;
    v17 = v6;
    v18 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v11 = *UserData;
    v13 = &unk_1804E205C;
    v12 = 2;
    v7 = *(_QWORD *)(v3 + 32);
    v14 = 54;
    v15 = 1;
    LODWORD(v2) = EventWriteTransfer(v7, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v2;
}
