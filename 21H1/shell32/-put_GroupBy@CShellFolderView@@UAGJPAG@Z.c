/*
 * XREFs of ?put_GroupBy@CShellFolderView@@UAGJPAG@Z @ 0x69CC6F30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

HRESULT __userpurge CShellFolderView::put_GroupBy@<eax>(int a1@<edi>, CShellFolderView *this, unsigned __int16 *pbstr)
{
  HRESULT v4; // edi
  void *ppv; // [esp+8h] [ebp-20h] BYREF
  void *v7; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v8[5]; // [esp+10h] [ebp-18h] BYREF

  if ( !SysStringLen(pbstr) )
    return -2147024809;
  v4 = CShellFolderView::_CheckState(this);
  if ( v4 >= 0 )
  {
    v4 = PSGetPropertyDescriptionByName(pbstr, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             v8,
             a1);
      if ( v4 >= 0 )
      {
        v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 15))(
               ***((_DWORD ***)this + 15),
               *((_DWORD *)this + 15),
               &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
               &v7);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v7 + 68))(
                 *(_DWORD *)(*(_DWORD *)v7 + 68),
                 v7,
                 v8,
                 1);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}
