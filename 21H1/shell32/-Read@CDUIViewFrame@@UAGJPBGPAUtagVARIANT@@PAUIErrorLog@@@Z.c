/*
 * XREFs of ?Read@CDUIViewFrame@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x698DC260
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698BA650 (-QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDUIViewFrame::Read(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int v4; // ecx
  int v5; // edi
  void *v7; // [esp+18h] [ebp-Ch] BYREF
  void *v8; // [esp+1Ch] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 33);
  v5 = -2147467259;
  if ( !v4
    || (v5 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_DWORD *)v4 + 12))(
               *(_DWORD *)(*(_DWORD *)v4 + 12),
               v4,
               a2,
               a3,
               a4),
        v5 < 0) )
  {
    if ( CDUIViewFrame::QueryService(
           (CDUIViewFrame *)((char *)this - 4),
           (GUID *)&SID_PerNamespaceIDPropertyBag,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &v8) >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             a2,
             a3,
             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    if ( v5 < 0
      && CDUIViewFrame::QueryService(
           (CDUIViewFrame *)((char *)this - 4),
           &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &v7) >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             a2,
             a3,
             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v5;
}
