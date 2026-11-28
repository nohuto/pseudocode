/*
 * XREFs of ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69CBB080
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1ShStrW@@QAE@XZ @ 0x69A27F49 (--1ShStrW@@QAE@XZ.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 */

int __thiscall CDelegateFolderBaseNoUI::_GetInFolderParsingNameHelper(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        LPWSTR *ppwsz)
{
  int v4; // esi
  LPVOID pv; // [esp+10h] [ebp-148h] BYREF
  _WORD v7[66]; // [esp+14h] [ebp-144h] BYREF
  LPCWSTR psz; // [esp+98h] [ebp-C0h]
  int v9; // [esp+9Ch] [ebp-BCh]
  GUID rguid; // [esp+A0h] [ebp-B8h] BYREF
  unsigned __int16 v11[42]; // [esp+B0h] [ebp-A8h] BYREF
  OLECHAR sz[40]; // [esp+104h] [ebp-54h] BYREF

  *ppwsz = 0;
  v4 = (*(int (__thiscall **)(_DWORD, CDelegateFolderBaseNoUI *, GUID *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         &rguid);
  if ( v4 >= 0 )
  {
    StringFromGUID2(&rguid, sz, 39);
    v4 = StringCchPrintfW((va_list)this, v11, 42, L"::%s,", sz);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, LPVOID *))(*(_DWORD *)this + 40))(
             this,
             a2,
             &pv);
      if ( v4 >= 0 )
      {
        v9 = 65;
        v7[0] = 0;
        psz = v7;
        ShStrW::Append((ShStrW *)v7, v11, 0xFFFFFFFF);
        ShStrW::Append((ShStrW *)v7, (const unsigned __int16 *)pv, 0xFFFFFFFF);
        v4 = SHStrDupW(psz, ppwsz);
        CoTaskMemFree(pv);
        ShStrW::~ShStrW((ShStrW *)v7);
      }
    }
  }
  return v4;
}
