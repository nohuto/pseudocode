/*
 * XREFs of ?Init@CTaskCondition@@UAGJPBGHPAUINamedPropertyStore@@@Z @ 0x698ADCB0
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z @ 0x698AC986 (-_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CTaskCondition::Init(CTaskCondition *this, PCNZWCH lpString2, int a3, struct INamedPropertyStore *a4)
{
  const WCHAR *v4; // ecx
  CTaskCondition *v5; // esi
  int v6; // ebx
  unsigned int v7; // edi
  int v8; // eax
  int v10; // [esp+18h] [ebp-Ch]
  unsigned int v11; // [esp+1Ch] [ebp-8h] BYREF

  v4 = lpString2;
  v10 = 0;
  v5 = this;
  v6 = -2147467259;
  v7 = 0;
  while ( !*((_DWORD *)v5 + 1) )
  {
    if ( CompareStringW(0x7Fu, 1u, (&off_6981EDC8)[v7], -1, v4, -1) == 2 )
    {
      v6 = 0;
      *((_DWORD *)v5 + 1) = *(int (__stdcall **)(struct INamedPropertyStore *, int *))((char *)&off_6981EDD0 + v7 * 4);
      *((_DWORD *)v5 - 1) = a3;
      v8 = v10;
      *((_DWORD *)v5 + 3) = v10;
      if ( !dword_6981EDCC[v7] )
        goto LABEL_5;
      if ( !a4 )
      {
        v6 = -2147024809;
        goto LABEL_5;
      }
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(INamedPropertyStore *, DWORD *), struct INamedPropertyStore *, unsigned int *))a4->lpVtbl->GetNameCount)(
             a4->lpVtbl->GetNameCount,
             a4,
             &v11);
      if ( v6 < 0 )
        goto LABEL_12;
      if ( dword_6981EDCC[v7] > v11 )
      {
        v6 = -2147024809;
LABEL_12:
        v5 = this;
        goto LABEL_4;
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(INamedPropertyStore *), struct INamedPropertyStore *))a4->lpVtbl->AddRef)(
        a4->lpVtbl->AddRef,
        a4);
      v5 = this;
      *((_DWORD *)this + 2) = a4;
    }
LABEL_4:
    v8 = v10;
LABEL_5:
    v4 = lpString2;
    v7 += 3;
    v10 = v8 + 1;
    if ( v7 >= 87 )
      return v6;
  }
  return v6;
}
