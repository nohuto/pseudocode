/*
 * XREFs of ?Initialize@CINIPropStg@@QAEJPAUICachedPrivateProfile@@PAUHKEY__@@@Z @ 0x69BAB1DB
 * Callers:
 *     ?Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z @ 0x69BAB490 (-Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CINIPropStg::Initialize(CINIPropStg *this, IUnknown *punk, HKEY hKey)
{
  const WCHAR *v4; // ebx
  int v5; // esi

  v4 = (const WCHAR *)((char *)this + 36);
  v5 = SHStringFromGUIDW(*((_DWORD *)this + 8), (char *)this + 36, 39);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 31, punk);
    v5 = 0;
    if ( hKey )
      RegOpenKeyExW(hKey, v4, 0, 0x20019u, (PHKEY)this + 30);
  }
  return v5;
}
