/*
 * XREFs of sub_18021F9D4 @ 0x18021F9D4
 * Callers:
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180219D44 @ 0x180219D44 (sub_180219D44.c)
 */

__int64 __fastcall sub_18021F9D4(__int64 a1, HMENU a2)
{
  bool v3; // zf
  HMENU v5; // rcx
  UINT v6; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-228h] BYREF

  v3 = (*(_DWORD *)(a1 + 800) & 0x20000000) == 0;
  v5 = a2;
  if ( v3 )
  {
    v6 = 28754;
  }
  else
  {
    DeleteMenu(a2, 0x7071u, 0);
    v6 = 28788;
    v5 = a2;
  }
  DeleteMenu(v5, v6, 0);
  if ( (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x2000000) != 0 )
  {
    LoadStringW(hInstance, 0x8002u, Buffer, 260);
    memset(&mii, 0, sizeof(mii));
    mii.fType = 0;
    mii.dwTypeData = Buffer;
    mii.cbSize = 80;
    mii.fMask = 16;
    SetMenuItemInfoW(a2, 0x704Cu, 0, &mii);
  }
  return sub_180219D44(a1, a2);
}
