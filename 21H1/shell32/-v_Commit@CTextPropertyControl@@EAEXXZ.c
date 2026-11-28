/*
 * XREFs of ?v_Commit@CTextPropertyControl@@EAEXXZ @ 0x698BE670
 * Callers:
 *     ?v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE5D0 (-v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsVarTypeInteger@@YGHG@Z @ 0x69B0D7D1 (-IsVarTypeInteger@@YGHG@Z.c)
 */

void __usercall CTextPropertyControl::v_Commit(
        CTextPropertyControl *this@<ecx>,
        unsigned __int16 a2@<di>,
        int a3@<esi>)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  int WindowTextLengthW; // eax
  int v6; // esi
  VARTYPE v7; // dx
  LPARAM v8; // [esp-4h] [ebp-20h]
  PROPVARIANT propvarSrc; // [esp+4h] [ebp-18h] BYREF
  unsigned int v10; // [esp+14h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    LODWORD(v8) = a3;
    *((_DWORD *)this + 12) = SendMessageW((HWND)*((_DWORD *)this + 16), 0xB8u, 0LL, v8);
    PropVariantClear((PROPVARIANT *)this + 13);
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 11) + 20);
    if ( v4(v4, *((_DWORD *)this + 11), &v10) >= 0 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 16));
      if ( WindowTextLengthW )
      {
        memset(&propvarSrc, 0, sizeof(propvarSrc));
        v6 = WindowTextLengthW + 1;
        if ( _AllocArray<unsigned short,CTCoAllocPolicy>(
               WindowTextLengthW,
               1,
               WindowTextLengthW + 1,
               &propvarSrc.decVal.Lo32) >= 0 )
        {
          propvarSrc.vt = 31;
          GetWindowTextW(*((HWND *)this + 16), propvarSrc.bstrVal, v6);
          if ( IsVarTypeInteger(a2) || v7 == 4 || v7 == 5 )
          {
            PropVariantChangeType((PROPVARIANT *)this + 13, &propvarSrc, 16, v7);
            PropVariantClear(&propvarSrc);
          }
          else
          {
            *((PROPVARIANT *)this + 13) = propvarSrc;
          }
        }
      }
    }
  }
}
