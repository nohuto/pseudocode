/*
 * XREFs of ?OnProgress@CBSCLocalCopyHelper@@UAGJKKKPBG@Z @ 0x69C3C630
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_BindCtx_SetValue@PBG@@YGJPAUIBindCtx@@PBG1@Z @ 0x69C3C360 (--$_BindCtx_SetValue@PBG@@YGJPAUIBindCtx@@PBG1@Z.c)
 */

HRESULT __userpurge CBSCLocalCopyHelper::OnProgress@<eax>(
        const struct _GUID *a1@<esi>,
        CBSCLocalCopyHelper *this,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  int v6; // edi
  int v7; // ecx
  int v9; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-10h]
  void **v12; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v6 = 0;
  v7 = *((_DWORD *)this + 5);
  if ( v7 && a5 >= 4 )
  {
    if ( a5 <= 5 )
    {
      if ( GetObjectFromBindCtx(
             (int)L"Transfer Advise Sink",
             v7,
             &_GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
             &ppv,
             v11,
             v12) >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, const struct _GUID *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               a3,
               0,
               a4,
               0,
               0,
               0,
               0,
               0,
               a1);
        if ( v6 == -2144927744 )
        {
          v9 = *((_DWORD *)this + 3);
          if ( v9 )
            (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 12))(
              *(_DWORD *)(*(_DWORD *)v9 + 12),
              *((_DWORD *)this + 3));
          v6 = -2147467260;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      if ( a5 == 13 )
        return _BindCtx_SetValue<unsigned short const *>(v7, L"MimeType", a1, a6);
      if ( a5 == 14 || a5 == 49 )
        return _BindCtx_SetValue<unsigned short const *>(v7, L"ServerFileName", a1, a6);
    }
  }
  return v6;
}
