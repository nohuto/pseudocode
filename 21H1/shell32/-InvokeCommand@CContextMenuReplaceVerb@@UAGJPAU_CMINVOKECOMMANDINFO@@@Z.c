/*
 * XREFs of ?InvokeCommand@CContextMenuReplaceVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z @ 0x69BB3198 (-GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z.c)
 *     ?InvokeCommand@CContextMenuOnContextMenuArray@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB6320 (-InvokeCommand@CContextMenuOnContextMenuArray@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 */

int __stdcall CContextMenuReplaceVerb::InvokeCommand(CContextMenuReplaceVerb *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v2; // ebx
  int result; // eax
  int v4; // ecx
  int v5; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-B4h]
  unsigned int v7; // [esp+4h] [ebp-B0h]
  int v8; // [esp+Ch] [ebp-A8h]
  struct IContextMenu pszStr1[40]; // [esp+10h] [ebp-A4h] BYREF

  if ( ((int)a2->lpVerb & 0xFFFF0000) == 0 )
    return CContextMenuOnContextMenuArray::InvokeCommand(this, a2);
  GetVerbFromInvokeCommandInfo((int)a2, (wchar_t *)this, pszStr1, (struct _CMINVOKECOMMANDINFO *)0x50, v6, v7);
  v2 = 0;
  result = -2147467259;
  if ( *((int *)this + 31) > 0 )
  {
    v4 = 0;
    v8 = 0;
    while ( StrCmpICW((LPCWSTR)pszStr1, *(LPCWSTR *)(v4 + *((_DWORD *)this + 30) + 4)) )
    {
      if ( StrCmpICW((LPCWSTR)pszStr1, *(LPCWSTR *)(v8 + *((_DWORD *)this + 30))) )
      {
        v5 = *((_DWORD *)this + 14);
        return (*(int (__thiscall **)(_DWORD, int, struct _CMINVOKECOMMANDINFO *))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 a2);
      }
      ++v2;
      v4 = v8 + 12;
      v8 += 12;
      if ( v2 >= *((_DWORD *)this + 31) )
        return -2147467259;
    }
    v5 = *((_DWORD *)this + 15);
    return (*(int (__thiscall **)(_DWORD, int, struct _CMINVOKECOMMANDINFO *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             a2);
  }
  return result;
}
