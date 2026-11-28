/*
 * XREFs of ?SuppressToastPopup@@YGJPAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x103A071E
 * Callers:
 *     CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___ @ 0x1014CE6D (CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall SuppressToastPopup(_DWORD **this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v2 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
                 **this,
                 this,
                 &_GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                 &v8);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 40))(*(_DWORD *)(*(_DWORD *)v8 + 40), v8, 1);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 300;
  }
  else
  {
    v3 = 296;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v2;
}
