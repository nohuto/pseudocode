/*
 * XREFs of ?Init@CTryHarderItemCustom@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x69A86F7D
 * Callers:
 *     _CreateTryHarderItemCustom@20 @ 0x69A8CEDC (_CreateTryHarderItemCustom@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F (-Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CTryHarderItemCustom::Init(
        CTryHarderItemCustom *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  WCHAR v6[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+214h] [ebp-20Ch] BYREF

  *((_DWORD *)this + 10) = a2;
  LoadStringW(g_hinst, 0x5B39u, Buffer, 260);
  LoadStringW(g_hinst, 0x5B3Au, v6, 260);
  return CTryHarderItem::Init(this, 5, a4, Buffer, Buffer, v6, a3);
}
