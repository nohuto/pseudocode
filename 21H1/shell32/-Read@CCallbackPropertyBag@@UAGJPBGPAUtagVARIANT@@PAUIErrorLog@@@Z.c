/*
 * XREFs of ?Read@CCallbackPropertyBag@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x698DC2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCallbackPropertyBag::Read(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int v4; // edx
  int v5; // ecx

  v4 = -2147467259;
  v5 = *((_DWORD *)this + 4);
  if ( v5 )
    return (*(int (__fastcall **)(_DWORD, int, int, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             -2147467259,
             v5,
             a2,
             a3,
             a4);
  return v4;
}
