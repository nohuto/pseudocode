/*
 * XREFs of sub_180254504 @ 0x180254504
 * Callers:
 *     sub_180254504 @ 0x180254504 (sub_180254504.c)
 *     sub_180254ACC @ 0x180254ACC (sub_180254ACC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180254504 @ 0x180254504 (sub_180254504.c)
 */

__int64 __fastcall sub_180254504(
        int a1,
        void (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const WCHAR *a3,
        HMENU a4,
        UINT *a5)
{
  int v9; // ebx
  signed int v10; // edi
  void (__fastcall **v11)(_QWORD, const IID *, __int64 *); // rax
  signed int v12; // edi
  int hSubMenu; // edx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[80]; // [rsp+A0h] [rbp-60h] BYREF

  v9 = -2147467259;
  *a5 = -1;
  v10 = 0;
  do
  {
    if ( v10 >= GetMenuItemCount(a4) )
      break;
    if ( GetMenuStringW(a4, v10, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        mii.cbSize = 80;
        memset(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(a4, v10, 1024, &mii) )
        {
          v9 = (mii.fState & 3) != 0;
          *a5 = mii.wID;
        }
      }
    }
    ++v10;
  }
  while ( v9 < 0 );
  if ( v9 < 0 )
  {
    v11 = *a2;
    v16 = 0LL;
    (*v11)(a2, &stru_180631D48, &v16);
    v12 = 0;
    do
    {
      if ( v12 >= GetMenuItemCount(a4) )
        break;
      mii.cbSize = 80;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(a4, v12, 1024, &mii) )
      {
        hSubMenu = (int)mii.hSubMenu;
        if ( mii.hSubMenu )
        {
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64, __int64, HMENU, _QWORD, _BYTE *))(*(_QWORD *)v16 + 56LL))(
              v16,
              279LL,
              mii.hSubMenu,
              v12,
              v18);
            hSubMenu = (int)mii.hSubMenu;
          }
          v9 = sub_180254504(a1, (_DWORD)a2, (_DWORD)a3, hSubMenu, (__int64)a5);
        }
      }
      ++v12;
    }
    while ( v9 < 0 );
    v14 = v16;
    v16 = 0LL;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v9;
}
