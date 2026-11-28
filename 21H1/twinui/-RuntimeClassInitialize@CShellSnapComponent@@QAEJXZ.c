/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QAEJXZ @ 0x100FEA5C
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100FD958 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknow.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FEB2D (-SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?CSnapAssistController_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FECDA (-CSnapAssistController_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  int v2; // edx
  void *Instance; // eax
  void *v4; // esi
  int *v5; // ebx
  int v6; // ecx
  void *v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-74h]
  const struct _GUID *v13; // [esp+0h] [ebp-74h]
  unsigned int v14; // [esp+0h] [ebp-74h]
  void **v15; // [esp+4h] [ebp-70h]
  char *v16; // [esp+4h] [ebp-70h]
  const char *v17; // [esp+4h] [ebp-70h]
  int v18; // [esp+8h] [ebp-6Ch]
  _DWORD v20[6]; // [esp+10h] [ebp-64h] BYREF
  GUID v21; // [esp+28h] [ebp-4Ch]
  int v22; // [esp+38h] [ebp-3Ch]
  int v23; // [esp+3Ch] [ebp-38h]
  GUID v24; // [esp+40h] [ebp-34h]
  int v25; // [esp+50h] [ebp-24h]
  int v26; // [esp+54h] [ebp-20h]
  GUID v27; // [esp+58h] [ebp-1Ch]
  int v28; // [esp+68h] [ebp-Ch]
  int v29; // [esp+6Ch] [ebp-8h]
  int retaddr; // [esp+78h] [ebp+4h]

  v2 = *((_DWORD *)this + 21);
  if ( v2 )
  {
    *((_DWORD *)this + 21) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  Instance = (void *)CSnapAssistController_CreateInstance(v12, v15);
  v4 = Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      100,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance,
      (unsigned int)v13,
      v16,
      v18);
  }
  else
  {
    v5 = (int *)((char *)this + 112);
    v6 = *((_DWORD *)this + 28);
    if ( v6 )
    {
      *v5 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    v7 = (void *)SnapServiceProvider_CreateInstance(v13, (void **)v16);
    v4 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        101,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v7,
        v14,
        v17,
        v18);
    }
    else
    {
      v20[0] = _GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data1;
      v8 = *((_DWORD *)this + 21);
      v20[1] = *(_DWORD *)&_GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data2;
      v20[2] = *(_DWORD *)_GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data4;
      v20[3] = *(_DWORD *)&_GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data4[4];
      v20[4] = 0;
      v20[5] = 0;
      v21 = _GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
      v22 = 0;
      v23 = 0;
      v24 = _GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
      v25 = v8;
      v9 = *v5;
      v26 = 0;
      v27 = _GUID_fff59320_db70_4865_8fed_8b502d692f12;
      v28 = v9;
      v29 = 0;
      v10 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                      (CShellSnapComponent *)((char *)this + 12),
                      (const struct CImmersiveShellComponent::ISC_SERVICE *)v20,
                      4u);
      v4 = v10;
      if ( (int)v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          110,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          v10,
          v14,
          v17,
          v18);
    }
  }
  return v4;
}
