/*
 * XREFs of ?InvokeCommand@CMergedFldrContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B643A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 */

int __stdcall CMergedFldrContextMenu::InvokeCommand(CMergedFldrContextMenu *this, struct _CMINVOKECOMMANDINFO *Src)
{
  DWORD cbSize; // eax
  int result; // eax
  const char *v4; // edx
  int v5; // eax
  size_t v6; // [esp-4h] [ebp-5Ch]
  size_t v7; // [esp-4h] [ebp-5Ch]
  const char *v8; // [esp-4h] [ebp-5Ch]
  const struct ICIVERBTOIDMAP *v9; // [esp+0h] [ebp-58h]
  unsigned int *v10; // [esp+4h] [ebp-54h]
  struct _CMINVOKECOMMANDINFO v11; // [esp+Ch] [ebp-4Ch] BYREF

  LODWORD(v6) = 64;
  memset(&v11.fMask, 0, v6);
  cbSize = Src->cbSize;
  if ( Src->cbSize > 0x40 )
    cbSize = 64;
  LODWORD(v7) = cbSize;
  memcpy(&v11.fMask, Src, v7);
  v11.fMask = 64;
  result = SHMapICIVerbToCmdID((unsigned int)&off_69827F70, (int)&v11.fMask, &v11, v9, v10);
  if ( result >= 0 )
  {
    if ( !v11.cbSize )
      return -2147024809;
    if ( v11.cbSize > 4 )
    {
      switch ( v11.cbSize )
      {
        case 5u:
          v8 = "delete";
          return SHInvokeCommandOnContextMenu(v11.lpVerb, 0, *((_DWORD *)this + 4), (int)v11.hwnd & 0xFFFFBFFF, v8);
        case 6u:
          v8 = "rename";
          return SHInvokeCommandOnContextMenu(v11.lpVerb, 0, *((_DWORD *)this + 4), (int)v11.hwnd & 0xFFFFBFFF, v8);
        case 7u:
          v8 = "properties";
          return SHInvokeCommandOnContextMenu(v11.lpVerb, 0, *((_DWORD *)this + 4), (int)v11.hwnd & 0xFFFFBFFF, v8);
      }
      return -2147024809;
    }
    if ( v11.cbSize == 2 || (v4 = "open", v11.cbSize == 4) )
      v4 = "explore";
    if ( v11.cbSize == 1 || v11.cbSize == 2 )
      v5 = *((_DWORD *)this + 4);
    else
      v5 = *((_DWORD *)this + 3);
    return SHInvokeCommandOnContextMenu(v11.lpVerb, 0, v5, (int)v11.hwnd & 0xFFFFBFFF, v4);
  }
  return result;
}
