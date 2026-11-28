/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E7FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CShellChromeControls::InvokeAnnotate(int a1, int a2, int a3)
{
  void *v3; // esi
  int v4; // edx
  void **v5; // eax
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h] BYREF
  void *v10; // [esp+8h] [ebp-Ch] BYREF
  int v11; // [esp+Ch] [ebp-8h] BYREF
  void *ppvOut; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 4,
                 &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v11);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, const char **))(*(_DWORD *)v11 + 16))(
                   *(_DWORD *)(*(_DWORD *)v11 + 16),
                   v11,
                   &v9);
    if ( (int)v3 < 0 )
    {
      v4 = 221;
      goto LABEL_5;
    }
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v5 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 68), &v10);
    v3 = (void *)IUnknown_QueryService(
                   (IUnknown *)*v5,
                   &_GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
                   &_GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
                   &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v10);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, const char *))(*(_DWORD *)ppvOut + 16))(
                     *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                     ppvOut,
                     v9);
      if ( (int)v3 >= 0 )
      {
        v3 = 0;
        goto LABEL_12;
      }
      v6 = 225;
    }
    else
    {
      v6 = 224;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v3,
      v8,
      v9,
      (int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    goto LABEL_13;
  }
  v4 = 217;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    v3,
    v8,
    v9,
    (int)v10);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v3;
}
