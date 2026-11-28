/*
 * XREFs of ?Read@CTravelEntry@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x698F86E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTravelEntry::Read(
        CTravelEntry *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 13);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147024809;
}
