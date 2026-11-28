/*
 * XREFs of ?Create@CAutoplayDeviceHandler@@SGJPAPAUIAutoplayDeviceHandler@@PBG@Z @ 0x69B4DEFB
 * Callers:
 *     _IsKnownDXPDevice @ 0x69ACE078 (_IsKnownDXPDevice.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CAutoplayDeviceHandler_CreateInstance@12 @ 0x69B53A80 (_CAutoplayDeviceHandler_CreateInstance@12.c)
 */

int __fastcall CAutoplayDeviceHandler::Create(void **a1, int a2)
{
  int v3; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a1 = 0;
  v3 = CAutoplayDeviceHandler_CreateInstance(0, &_GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, a2);
    if ( v3 < 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    else
      *a1 = ppv;
  }
  return v3;
}
