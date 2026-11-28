/*
 * XREFs of ?RuntimeClassInitialize@CHistoryItem@@QAEJPBGU_FILETIME@@@Z @ 0x103DFEB8
 * Callers:
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCHistoryItem@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x103DE970 (--$MakeAndInitialize@VCHistoryItem@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCH.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x103DC61C (-UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 */

int __thiscall CHistoryItem::RuntimeClassInitialize(CHistoryItem *this, unsigned __int16 *a2, struct _FILETIME a3)
{
  const unsigned __int16 *v5; // [esp+0h] [ebp-34h]
  struct tagUEMINFO *v6; // [esp+4h] [ebp-30h]
  _BYTE v7[36]; // [esp+Ch] [ebp-28h] BYREF

  *((_DWORD *)this + 4) = a3.dwLowDateTime;
  *(_DWORD *)v7 = 36;
  *(_DWORD *)&v7[4] = 16;
  memset(&v7[8], 0, 0x1Cu);
  *((_DWORD *)this + 5) = a3.dwHighDateTime;
  UAQueryEntry((int)a2, (int)&_GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, (const struct _GUID *)v7, v5, v6);
  *((float *)this + 9) = *(float *)&v7[8];
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_DWORD *)this + 6,
           a2,
           0xFFFFFFFF);
}
