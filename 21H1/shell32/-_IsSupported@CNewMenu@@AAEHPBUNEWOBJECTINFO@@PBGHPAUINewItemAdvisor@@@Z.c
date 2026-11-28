/*
 * XREFs of ?_IsSupported@CNewMenu@@AAEHPBUNEWOBJECTINFO@@PBGHPAUINewItemAdvisor@@@Z @ 0x69C7BF34
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsLFNDrive@CNewMenu@@AAEHXZ @ 0x69C7BEAC (-_IsLFNDrive@CNewMenu@@AAEHXZ.c)
 */

BOOL __thiscall CNewMenu::_IsSupported(
        CNewMenu *this,
        const WCHAR *a2,
        LPCWSTR pszSpec,
        char a4,
        struct INewItemAdvisor *a5)
{
  char *v5; // esi
  int v6; // edi
  int v7; // ebx
  int v8; // ebx

  v5 = (char *)(a2 + 4);
  v6 = 0;
  if ( !CNewMenu::_IsLFNDrive(this) && (*v5 & 4) == 0
    || (v7 = 1, (*v5 & 0x20) != 0 && (a4 & 2) == 0)
    || (*v5 & 0x20) == 0 && (a4 & 1) == 0 )
  {
    v7 = 0;
  }
  if ( !pszSpec || PathMatchSpecW(a2 + 1504, pszSpec) )
    v6 = 1;
  v8 = v6 & v7;
  if ( v8 && *v5 < 0 )
    v8 = a5 != 0 ? v8 : 0;
  if ( v8 && a5 )
    return (*(int (__thiscall **)(_DWORD, struct INewItemAdvisor *, char *))(*(_DWORD *)a5 + 12))(
             *(_DWORD *)(*(_DWORD *)a5 + 12),
             a5,
             (char *)a2 + 3008) >= 0;
  return v8;
}
