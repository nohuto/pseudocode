/*
 * XREFs of ?GetAccessibleImpl@HWNDFloat@@AAEJPAPAUIAccessible@@_N@Z @ 0x698D2953
 * Callers:
 *     ?GetAccessibleImpl@HWNDFloat@@UAEJPAPAUIAccessible@@@Z @ 0x698D2940 (-GetAccessibleImpl@HWNDFloat@@UAEJPAPAUIAccessible@@@Z.c)
 *     ?_CtrlWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2AC0 (-_CtrlWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge HWNDFloat::GetAccessibleImpl@<eax>(
        struct DirectUI::DuiAccessible **this@<ecx>,
        int a2@<esi>,
        struct IAccessible **a3,
        bool a4)
{
  HRESULT v5; // edi
  _DWORD *v6; // eax
  HWND v8; // eax
  unsigned int v9; // eax
  HWND v10; // eax
  WPARAM v11; // [esp-8h] [ebp-20h]
  LPARAM v12; // [esp-4h] [ebp-1Ch]
  void **v13; // [esp+0h] [ebp-18h]
  void *ppvObject; // [esp+10h] [ebp-8h] BYREF

  v5 = -2147024809;
  if ( a3 )
  {
    LODWORD(v12) = a2;
    v5 = -2147467259;
    *a3 = 0;
    if ( DirectUI::Element::GetAccessible((DirectUI::Element *)this) )
    {
      v5 = 0;
      if ( a4 )
      {
        v6 = this + 30;
        if ( !this[30] )
        {
          v8 = (HWND)(*((int (__thiscall **)(struct DirectUI::DuiAccessible **))*this + 45))(this);
          v5 = CreateStdAccessibleObject(v8, 0, &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
          if ( v5 >= 0 )
          {
            v5 = DirectUI::HWNDHostAccessible::Create(
                   (struct DirectUI::Element *)this,
                   (struct IAccessible *)ppvObject,
                   this + 30);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
              *(_DWORD *)(*(_DWORD *)ppvObject + 8),
              ppvObject);
          }
          v6 = this + 30;
        }
      }
      else
      {
        v6 = this + 52;
        if ( !this[52] )
        {
          v9 = CallWindowProcW((WNDPROC)this[36], (HWND)this[34], 0x3Du, 0xFFFFFFFCFFFFFFFFuLL, v12);
          LODWORD(v11) = &ppvObject;
          if ( ObjectFromLresult(__SPAIR64__(&IID_IAccessible, v9), (const IID *const)0xFFFFFFFF, v11, v13) >= 0
            || (v10 = (HWND)(*((int (__thiscall **)(struct DirectUI::DuiAccessible **))*this + 45))(this),
                v5 = CreateStdAccessibleObject(v10, -4, &IID_IAccessible, &ppvObject),
                v5 >= 0) )
          {
            v5 = DirectUI::HWNDHostClientAccessible::Create(
                   (struct DirectUI::Element *)this,
                   (struct IAccessible *)ppvObject,
                   this + 52);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
              *(_DWORD *)(*(_DWORD *)ppvObject + 8),
              ppvObject);
          }
          v6 = this + 52;
        }
      }
      if ( v5 >= 0 )
        return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IAccessible **))*v6)(
                 **(_DWORD **)*v6,
                 *v6,
                 &_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 a3);
    }
  }
  return v5;
}
