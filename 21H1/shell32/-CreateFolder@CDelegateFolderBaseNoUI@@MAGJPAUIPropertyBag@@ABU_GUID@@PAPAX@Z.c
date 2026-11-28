/*
 * XREFs of ?CreateFolder@CDelegateFolderBaseNoUI@@MAGJPAUIPropertyBag@@ABU_GUID@@PAPAX@Z @ 0x69CBA810
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDelegateFolderBaseNoUI::CreateFolder(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        const struct _GUID *a3,
        LPVOID *ppv)
{
  int v4; // esi
  HRESULT result; // eax
  IID rclsid; // [esp+10h] [ebp-14h] BYREF

  *ppv = 0;
  v4 = *(_DWORD *)this;
  memset(&rclsid, 0, sizeof(rclsid));
  result = (*(int (__thiscall **)(_DWORD, CDelegateFolderBaseNoUI *, IID *, struct IPropertyBag *))(v4 + 24))(
             *(_DWORD *)(v4 + 24),
             this,
             &rclsid,
             a2);
  if ( result >= 0 )
    return CoCreateInstance(&rclsid, 0, 3u, a3, ppv);
  return result;
}
