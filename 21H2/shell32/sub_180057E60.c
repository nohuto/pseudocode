/*
 * XREFs of sub_180057E60 @ 0x180057E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHChangeNotification_Lock @ 0x18004FB90 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180056190 (SHChangeNotification_Unlock.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_18007CE6C @ 0x18007CE6C (sub_18007CE6C.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_180057E60(HWND hWnd, UINT Msg, HANDLE hChange, LPITEMIDLIST *dwProcId)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  ITEMIDLIST *v14; // r14
  const ITEMIDLIST *v15; // rdx
  int v16; // r15d
  int v17; // eax
  __int64 v18; // rax
  int v19; // r12d
  HANDLE v20; // rsi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-20h] BYREF
  LONG plEvent[2]; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)dwProcId != 0);
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      v9 = 0LL;
      if ( !v11 )
        return v9;
      v12 = 1LL;
LABEL_8:
      (*(void (__fastcall **)(__int64, LONG_PTR, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
        v11,
        WindowLongPtrW + 16,
        v12,
        *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    sub_18005D5B0(*(_QWORD *)(WindowLongPtrW + 104), sub_18001E500, 0LL);
    v13 = *(_QWORD *)(WindowLongPtrW + 104);
    v9 = 0LL;
    if ( v13 )
      sub_1800202C0(v13);
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    v14 = 0LL;
    *(_QWORD *)plEvent = 0LL;
    if ( !*(_QWORD *)(WindowLongPtrW + 72) || !*(_QWORD *)(WindowLongPtrW + 48) )
      goto LABEL_12;
    if ( (int)sub_1800F7CB0(*(_QWORD *)(WindowLongPtrW + 40), plEvent) < 0 )
    {
LABEL_25:
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      if ( !v11 )
        return v9;
      v12 = 2LL;
      goto LABEL_8;
    }
    v14 = *(ITEMIDLIST **)plEvent;
    v15 = *(const ITEMIDLIST **)plEvent;
    if ( !*(_QWORD *)plEvent )
LABEL_12:
      v15 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
    if ( SHBindToObject(0LL, v15, 0LL, &stru_18061F0F8, &ppv) >= 0 )
    {
      pppidl = dwProcId;
      v16 = 0;
      do
      {
        if ( dwProcId )
          v17 = *(_DWORD *)dwProcId;
        else
          v17 = 0;
        if ( v16 >= v17 )
          break;
        v18 = sub_180049680((int *)dwProcId, v16);
        v19 = SHCreateItemWithParentAndChildId(ppv, v18, &riid, plEvent);
        if ( v19 >= 0 )
        {
          if ( (unsigned int)sub_18003EE20(*(_QWORD *)(WindowLongPtrW + 104), 0x7FFFFFFF, *(__int64 *)plEvent) == -1 )
          {
            v19 = -2147024882;
          }
          else
          {
            v19 = 0;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 8LL))(*(_QWORD *)plEvent);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 16LL))(*(_QWORD *)plEvent);
        }
        ++v16;
      }
      while ( v19 >= 0 );
      pppidl = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v14);
    goto LABEL_25;
  }
  v20 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, plEvent);
  v9 = 0LL;
  if ( v20 )
  {
    if ( plEvent[0] != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      sub_18007CE6C(WindowLongPtrW, 1LL);
    }
    SHChangeNotification_Unlock(v20);
  }
  return v9;
}
