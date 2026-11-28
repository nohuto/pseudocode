/*
 * XREFs of ?IUnknown_GetServerProcessId@@YGJPAUIUnknown@@PAK@Z @ 0x101B965C
 * Callers:
 *     ?IUnknown_GetServerProcessHandle@@YGJPAUIUnknown@@KPAPAX@Z @ 0x101B9609 (-IUnknown_GetServerProcessHandle@@YGJPAUIUnknown@@KPAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall IUnknown_GetServerProcessId(_DWORD **a1, _DWORD *a2)
{
  int v4; // esi
  int v6[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  v6[0] = 0;
  v6[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v6[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 12),
           v6[0],
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return v4;
}
