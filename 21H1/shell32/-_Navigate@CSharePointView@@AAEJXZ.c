/*
 * XREFs of ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8
 * Callers:
 *     ?Refresh@CSharePointView@@UAGJXZ @ 0x69C1D380 (-Refresh@CSharePointView@@UAGJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69C1DA5F (-_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1E0C9 (-_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_BuildNavigateUrl@CSharePointView@@AAEJPBGPAGK@Z @ 0x69C1D894 (-_BuildNavigateUrl@CSharePointView@@AAEJPBGPAGK@Z.c)
 *     ?_Navigate@CSharePointView@@AAEJPBG@Z @ 0x69C1E167 (-_Navigate@CSharePointView@@AAEJPBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z @ 0x69D0F752 (-BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z.c)
 */

int __thiscall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA *v2; // eax
  int v3; // ebx
  unsigned int v4; // ecx
  int v5; // esi
  size_t v7; // [esp-4h] [ebp-20BCh]
  unsigned __int16 *v8; // [esp+0h] [ebp-20B8h]
  unsigned int v9; // [esp+4h] [ebp-20B4h]
  void *v10; // [esp+14h] [ebp-20A4h] BYREF
  void *v11; // [esp+18h] [ebp-20A0h] BYREF
  unsigned __int16 *v12; // [esp+1Ch] [ebp-209Ch] BYREF
  WCHAR String[2084]; // [esp+20h] [ebp-2098h] BYREF
  WCHAR szUrl[1828]; // [esp+1068h] [ebp-1050h] BYREF
  unsigned int v15[129]; // [esp+1EB0h] [ebp-208h] BYREF

  v2 = (struct _DPA *)*((_DWORD *)this + 446);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ILFreeCB<void>, 0);
    *((_DWORD *)this + 446) = 0;
  }
  v3 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 445))(
         ***((_DWORD ***)this + 445),
         *((_DWORD *)this + 445),
         &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &v11) >= 0 )
  {
    v12 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 **))(*(_DWORD *)v11 + 32))(
           *(_DWORD *)(*(_DWORD *)v11 + 32),
           v11,
           &v12) >= 0 )
      v3 = (unsigned __int8)v12 & 0x20;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  v12 = L"*.*";
  if ( v3 )
  {
    v12 = L"*.ms-folderpicker";
  }
  else if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 445))(
              ***((_DWORD ***)this + 445),
              *((_DWORD *)this + 445),
              &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
              &v10) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v10 + 40))(
           *(_DWORD *)(*(_DWORD *)v10 + 40),
           v10,
           v15,
           256) >= 0
      && LOWORD(v15[0]) )
    {
      v12 = (unsigned __int16 *)v15;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  LODWORD(v7) = 4168;
  memset(String, 0, v7);
  v5 = BuildSharepointPathAndQuery(
         (const unsigned __int16 *)this + 604,
         v12,
         *((const unsigned __int16 **)this + 444),
         String,
         (const unsigned __int16 *)0x824,
         v8,
         v9);
  if ( v5 >= 0 )
  {
    v5 = CSharePointView::_BuildNavigateUrl(this, String, szUrl, v4);
    if ( v5 >= 0 )
      CSharePointView::_Navigate(this, szUrl);
  }
  return v5;
}
