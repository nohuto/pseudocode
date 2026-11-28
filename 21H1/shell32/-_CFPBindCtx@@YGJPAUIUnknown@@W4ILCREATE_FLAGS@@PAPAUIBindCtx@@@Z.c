/*
 * XREFs of ?_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z @ 0x69AAB2E7
 * Callers:
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69A2AF18 (-SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z.c)
 */

HRESULT __fastcall _CFPBindCtx(int a1, int a2, LPBC *ppbc)
{
  char v3; // bl
  HRESULT BindCtx; // edi
  LPBC v5; // ecx
  size_t v7; // [esp-4h] [ebp-26Ch]
  const struct _WIN32_FIND_DATAW *v8; // [esp+0h] [ebp-268h]
  struct IBindCtx **v9; // [esp+4h] [ebp-264h]
  IUnknown *punk; // [esp+Ch] [ebp-25Ch] BYREF
  struct _WIN32_FIND_DATAW v11; // [esp+10h] [ebp-258h] BYREF

  v3 = a2;
  BindCtx = 1;
  *ppbc = 0;
  if ( a2 )
  {
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx >= 0 )
    {
      if ( (v3 & 1) != 0 )
        BindCtx = SHAddSkipBindCtx((int)*ppbc, 0);
      if ( BindCtx >= 0 && (v3 & 4) != 0 )
      {
        LODWORD(v7) = 588;
        memset(&v11.ftCreationTime, 0, v7);
        v5 = *ppbc;
        v11.dwFileAttributes = 16;
        BindCtx = _CreateFileSysBindCtx(&v11, v5, (LPBC *)&punk, v8, v9);
        if ( BindCtx >= 0 )
        {
          IUnknown_Set(ppbc, punk);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
      }
    }
  }
  return BindCtx;
}
