/*
 * XREFs of ?CreateStorageHandlerViaMoniker@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x69C3C4EC
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5 (-_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsWebfolders@@YGHPAUIShellItem@@@Z @ 0x69A0EFBC (-_IsWebfolders@@YGHPAUIShellItem@@@Z.c)
 *     ?_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z @ 0x69C3C7C5 (-_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z.c)
 */

int __userpurge CreateStorageHandlerViaMoniker@<eax>(
        IBindStatusCallback *a1@<edx>,
        void *a2@<ecx>,
        struct IShellItem *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        const struct _GUID *a6,
        void **a7)
{
  int UrlmonBindCtx; // ebx
  IBindStatusCallback *v8; // edi
  LPBC v9; // esi
  struct IBindCtx **v11; // [esp+0h] [ebp-24h]
  struct IBindStatusCallback **v12; // [esp+4h] [ebp-20h]
  IBindStatusCallback *pBSCb[2]; // [esp+Ch] [ebp-18h] BYREF
  void *v14; // [esp+14h] [ebp-10h]
  LPBC pBC; // [esp+18h] [ebp-Ch] BYREF
  void *v16; // [esp+1Ch] [ebp-8h] BYREF

  v14 = a2;
  pBSCb[1] = a1;
  a5->Data1 = 0;
  UrlmonBindCtx = (*(int (__thiscall **)(_DWORD, void *, IBindStatusCallback *, const GUID *, GUID *, void **))(*(_DWORD *)a2 + 12))(
                    *(_DWORD *)(*(_DWORD *)a2 + 12),
                    a2,
                    a1,
                    &BHID_SFObject,
                    &_GUID_0000000f_0000_0000_c000_000000000046,
                    &v16);
  if ( UrlmonBindCtx >= 0 )
  {
    _IsWebfolders(v14);
    UrlmonBindCtx = _CreateUrlmonBindCtx((struct IBindCtx *)&pBC, (int)pBSCb, v11, v12);
    if ( UrlmonBindCtx >= 0 )
    {
      UrlmonBindCtx = (*(int (__thiscall **)(_DWORD, void *, LPBC, _DWORD, GUID *, const struct _GUID *))(*(_DWORD *)v16 + 36))(
                        *(_DWORD *)(*(_DWORD *)v16 + 36),
                        v16,
                        pBC,
                        0,
                        &_GUID_0000000c_0000_0000_c000_000000000046,
                        a5);
      if ( UrlmonBindCtx >= 0 && !a5->Data1 )
        UrlmonBindCtx = -2147467259;
      v8 = pBSCb[0];
      v9 = pBC;
      RevokeBindStatusCallback(pBC, pBSCb[0]);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v9->Release)(v9->Release, v9);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindStatusCallback *))v8->Release)(v8->Release, v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return UrlmonBindCtx;
}
