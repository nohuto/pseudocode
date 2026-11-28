/*
 * XREFs of sub_18001EA70 @ 0x18001EA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001EAF0 @ 0x18001EAF0 (sub_18001EAF0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_18034128C @ 0x18034128C (sub_18034128C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18001EA70(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  HRESULT Instance_0; // ebx
  __int64 v9; // rdx
  HMENU PopupMenu; // rdi
  UINT v11; // esi
  _BYTE v12[8]; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 1;
  if ( !*(_DWORD *)(a1 + 96) )
    return (unsigned int)-2147418113;
  Instance_0 = sub_18001EAF0(a1 - 16, a2, v12);
  if ( Instance_0 >= 0 && v12[0] )
  {
    punk = 0LL;
    Instance_0 = SHCoCreateInstance_0(0LL, (const CLSID *)(a1 + 72), 0LL, &stru_18061F440, (void **)&punk);
    if ( Instance_0 < 0 )
    {
LABEL_20:
      sub_1800056F0((__int64 *)&punk);
      return (unsigned int)Instance_0;
    }
    IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
    v14[0] = 0LL;
    Instance_0 = sub_18034128C(a2, v9, v14);
    if ( Instance_0 < 0
      || (Instance_0 = sub_18020E070(punk, 0LL, v14[0], 0LL), Instance_0 < 0)
      || (PopupMenu = CreatePopupMenu()) == 0LL && (Instance_0 = sub_1800B4744(), Instance_0 < 0) )
    {
LABEL_19:
      IUnknown_SetSite(punk, 0LL);
      sub_1800056F0(v14);
      goto LABEL_20;
    }
    Instance_0 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   PopupMenu,
                   0LL,
                   1LL,
                   0x7FFF,
                   256);
    if ( Instance_0 >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 88) )
      {
        v11 = 0;
LABEL_15:
        memset(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 1;
        if ( GetMenuItemInfoW(PopupMenu, v11, 1024, &mii) && (mii.fState & 3) == 0 )
          *a4 = 0;
        goto LABEL_18;
      }
      v11 = sub_1802527B4(PopupMenu);
      if ( v11 != -1 )
        goto LABEL_15;
    }
LABEL_18:
    DestroyMenu(PopupMenu);
    goto LABEL_19;
  }
  return (unsigned int)Instance_0;
}
