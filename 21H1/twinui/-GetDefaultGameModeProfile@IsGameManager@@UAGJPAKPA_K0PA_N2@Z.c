/*
 * XREFs of ?GetDefaultGameModeProfile@IsGameManager@@UAGJPAKPA_K0PA_N2@Z @ 0x101DF060
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YGJKKPBEKPAKPA_K1PA_N3@Z @ 0x100E5454 (-GetGameProfileFromRawData@AutoGameProfile@@YGJKKPBEKPAKPA_K1PA_N3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall IsGameManager::GetDefaultGameModeProfile(
        IsGameManager *this,
        unsigned int *a2,
        unsigned __int8 *a3,
        unsigned int *a4,
        bool *a5,
        bool *a6)
{
  int v6; // eax
  int GameProfileFromRawData; // esi
  int v8; // edx
  DWORD ActiveProcessorCount; // eax
  int *v11; // [esp-8h] [ebp-54h]
  unsigned int *v12; // [esp-4h] [ebp-50h]
  unsigned __int64 *v13; // [esp+0h] [ebp-4Ch]
  unsigned int *v14; // [esp+4h] [ebp-48h]
  char *v15; // [esp+8h] [ebp-44h]
  bool *v16; // [esp+Ch] [ebp-40h]
  unsigned int StackCookie; // [esp+10h] [ebp-3Ch] BYREF
  bool *StackCookie_4; // [esp+14h] [ebp-38h]
  unsigned int *v19; // [esp+18h] [ebp-34h]
  unsigned int v20; // [esp+1Ch] [ebp-30h]
  unsigned __int16 v21; // [esp+20h] [ebp-2Ch] BYREF
  _BYTE v22[36]; // [esp+24h] [ebp-28h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v20 = (unsigned int)a4;
  v6 = *((_DWORD *)this + 3);
  v19 = (unsigned int *)a5;
  StackCookie_4 = a6;
  StackCookie = 40;
  GameProfileFromRawData = (*(int (__thiscall **)(_DWORD, int, int, unsigned __int16 *, unsigned int *))(*(_DWORD *)v6 + 40))(
                             *(_DWORD *)(*(_DWORD *)v6 + 40),
                             v6,
                             3,
                             &v21,
                             &StackCookie);
  if ( GameProfileFromRawData < 0 )
  {
    v8 = 516;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)GameProfileFromRawData,
      (unsigned int)v14,
      v15,
      (int)v16);
    return GameProfileFromRawData;
  }
  if ( StackCookie > 0x28 )
  {
    GameProfileFromRawData = -2147418113;
    v8 = 518;
    goto LABEL_7;
  }
  v13 = (unsigned __int64 *)StackCookie_4;
  v12 = v19;
  v11 = (int *)v20;
  ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             StackCookie - 4,
                             v21,
                             (AutoGameProfile *)v22,
                             ActiveProcessorCount,
                             (int *)a2,
                             a3,
                             v11,
                             v12,
                             v13,
                             v14,
                             (bool *)v15,
                             v16);
  if ( GameProfileFromRawData < 0 )
  {
    v8 = 528;
    goto LABEL_7;
  }
  return GameProfileFromRawData;
}
