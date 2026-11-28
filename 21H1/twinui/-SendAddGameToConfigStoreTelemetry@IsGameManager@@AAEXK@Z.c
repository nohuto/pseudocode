/*
 * XREFs of ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247 (-GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z.c)
 *     _PiiFilterCreate@4 @ 0x100F1864 (_PiiFilterCreate@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z @ 0x101DF639 (-GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z @ 0x101DFD25 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z.c)
 *     _PiiFilterExecute@16 @ 0x103F3FAD (_PiiFilterExecute@16.c)
 */

void __thiscall IsGameManager::SendAddGameToConfigStoreTelemetry(IsGameManager *this, unsigned int a2)
{
  int v3; // edi
  int v4; // eax
  void *v5; // eax
  void *v6; // edi
  unsigned int *v7; // [esp+0h] [ebp-1474h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-1474h]
  unsigned __int16 *v9; // [esp+4h] [ebp-1470h]
  unsigned __int16 *v10; // [esp+4h] [ebp-1470h]
  unsigned int *v11; // [esp+8h] [ebp-146Ch]
  unsigned int *v12; // [esp+8h] [ebp-146Ch]
  int v13; // [esp+8h] [ebp-146Ch]
  unsigned __int16 v14[2]; // [esp+Ch] [ebp-1468h] BYREF
  int v15; // [esp+10h] [ebp-1464h] BYREF
  unsigned __int16 v16[2]; // [esp+14h] [ebp-1460h] BYREF
  char v17[1040]; // [esp+18h] [ebp-145Ch] BYREF
  unsigned __int16 v18[520]; // [esp+428h] [ebp-104Ch] BYREF
  unsigned __int16 v19[520]; // [esp+838h] [ebp-C3Ch] BYREF
  _WORD v20[520]; // [esp+C48h] [ebp-82Ch] BYREF
  char Src[1044]; // [esp+1058h] [ebp-41Ch] BYREF
  void *retaddr; // [esp+1478h] [ebp+4h]

  *(_WORD *)v17 = 0;
  v19[0] = 0;
  v18[0] = 0;
  *(_WORD *)Src = 0;
  v15 = 520;
  *(_DWORD *)v16 = 520;
  Common::GetProcessImageInfoByPID(v17, a2, (Common *)&v15, Src, v16, v7, v9, v11);
  if ( *((_BYTE *)this + 52) )
  {
    v20[0] = 0;
    *(_DWORD *)v14 = 520;
    Common::GetProcessWorkingDirectoryByPID(0, a2, (Common *)v20, v14, (bool)v8, v10, v12);
    if ( !*((_DWORD *)this + 12) && PiiFilterCreate((RtlNameValueArray **)this + 11) >= 0 )
      *((_DWORD *)this + 12) = 1;
    v3 = -1073741595;
    if ( *((_DWORD *)this + 12) )
      v4 = PiiFilterExecute((int)v18, *((RtlNameValueArray **)this + 11), Src);
    else
      v4 = -1073741595;
    v5 = (void *)((unsigned int)&_ImageBase | v4);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v5,
        (unsigned int)v8,
        (const char *)v10,
        v13);
    if ( *((_DWORD *)this + 12) )
      goto LABEL_14;
    if ( PiiFilterCreate((RtlNameValueArray **)this + 11) >= 0 )
      *((_DWORD *)this + 12) = 1;
    if ( *((_DWORD *)this + 12) )
LABEL_14:
      v3 = PiiFilterExecute((int)v19, *((RtlNameValueArray **)this + 11), v20);
    v6 = (void *)((unsigned int)&_ImageBase | v3);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v6,
        (unsigned int)v8,
        (const char *)v10,
        v13);
  }
  GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore((int)v17, v18, v19, v8, v10);
}
