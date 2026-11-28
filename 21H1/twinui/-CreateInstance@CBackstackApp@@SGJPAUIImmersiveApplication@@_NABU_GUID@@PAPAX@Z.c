/*
 * XREFs of ?CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z @ 0x10115D07
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z @ 0x100C94F3 (-GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10115D90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstac.c)
 *     ??$Make@VCBackstackApp@@AAPAUIImmersiveApplication@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCBackstackApp@@@12@AAPAUIImmersiveApplication@@@Z @ 0x10115DFF (--$Make@VCBackstackApp@@AAPAUIImmersiveApplication@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCBack.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@.c)
 */

int __userpurge CBackstackApp::CreateInstance@<eax>(
        char a1@<dl>,
        int a2@<ecx>,
        struct IImmersiveApplication *a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  _DWORD **v7; // esi
  FILETIME *v8; // edx
  int Interface; // eax
  int v10; // edi
  int (__stdcall *v11)(_DWORD); // ebx
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h] BYREF
  char v15; // [esp+17h] [ebp-1h]

  v15 = a1;
  v14 = a2;
  *a4 = 0;
  Microsoft::WRL::Details::Make<CBackstackApp,IImmersiveApplication * &>(&v13, &v14);
  v7 = (_DWORD **)v13;
  if ( !v13 )
    return -2147024882;
  v8 = (FILETIME *)(v13 + 16);
  *(_BYTE *)(v13 + 24) = v15;
  BackstackHelpers::GetBackstackTimestampForApp(a2, v8);
  if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::QueryInterface(
                  v7,
                  &_GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
                  a4);
  else
    Interface = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
                  **v7,
                  v7,
                  &_GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
                  a4);
  v10 = Interface;
  v11 = (int (__stdcall *)(_DWORD))(*v7)[2];
  if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::Release(v7);
  else
    ((void (__thiscall *)(_DWORD, _DWORD **))v11)((*v7)[2], v7);
  return v10;
}
