/*
 * XREFs of ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AAEJPAPAUIMediaPlaybackDataSource@@@Z @ 0x103B8832
 * Callers:
 *     ?Invoke@TouchpadMediaAction@@UAGJXZ @ 0x103B8950 (-Invoke@TouchpadMediaAction@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall TouchpadMediaAction::GetCurrentMediaSessionDataSource(
        TouchpadMediaAction *this,
        struct IMediaPlaybackDataSource **a2)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // esi
  void *v5; // eax
  int v6; // esi
  void *v7; // eax
  struct IMediaPlaybackDataSource *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15[3]; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  ppv = 0;
  *a2 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                 0,
                 4u,
                 &_GUID_3b6a7908_ce07_4ba9_878c_6e4a15db5e5b,
                 &ppv);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v14 = 0;
    LOBYTE(v16) = 1;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)v4 + 16))(
                   *(_DWORD *)(*(_DWORD *)v4 + 16),
                   v4,
                   &v14);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v15[0] = 0;
      LOBYTE(v16) = 2;
      v6 = v14;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 44))(
                     *(_DWORD *)(*(_DWORD *)v6 + 44),
                     v6,
                     v15);
      v3 = v7;
      if ( (int)v7 >= 0 )
      {
        v8 = (struct IMediaPlaybackDataSource *)v15[0];
        if ( v15[0] )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15[0] + 4))(*(_DWORD *)(*(_DWORD *)v15[0] + 4), v15[0]);
          v8 = (struct IMediaPlaybackDataSource *)v15[0];
        }
        *a2 = v8;
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          42,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
          v7,
          v10,
          v11,
          v12);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        39,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
        v5,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      36,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
      v2,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
