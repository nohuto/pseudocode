/*
 * XREFs of ?Write@CCallbackPropertyBag@@UAGJPBGPAUtagVARIANT@@@Z @ 0x698BAEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CGXJPBG@Z @ 0x698BAF40 (-s_PropertyWriteCallback@CDUIViewFrame@@CGXJPBG@Z.c)
 */

int __stdcall CCallbackPropertyBag::Write(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  int v3; // ebx
  int v4; // ecx
  void (__stdcall *v5)(int, const unsigned __int16 *); // esi
  int v7; // [esp-Ch] [ebp-14h]

  v3 = -2147467259;
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, struct tagVARIANT *))(*(_DWORD *)v4 + 16))(
           *(_DWORD *)(*(_DWORD *)v4 + 16),
           v4,
           a2,
           a3);
    if ( v3 >= 0 )
    {
      v5 = (void (__stdcall *)(int, const unsigned __int16 *))*((_DWORD *)this + 3);
      v7 = *((_DWORD *)this + 2);
      if ( v5 == CDUIViewFrame::s_PropertyWriteCallback )
        CDUIViewFrame::s_PropertyWriteCallback(v7, a2);
      else
        ((void (__thiscall *)(void (__stdcall *)(int, const unsigned __int16 *), int, const unsigned __int16 *))v5)(
          v5,
          v7,
          a2);
    }
  }
  return v3;
}
