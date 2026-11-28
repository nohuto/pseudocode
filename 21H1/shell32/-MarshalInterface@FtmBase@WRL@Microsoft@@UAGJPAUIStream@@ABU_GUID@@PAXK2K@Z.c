/*
 * XREFs of ?MarshalInterface@FtmBase@WRL@Microsoft@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x698F80D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::FtmBase::MarshalInterface(
        Microsoft::WRL::FtmBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  int v7; // ecx

  v7 = *((_DWORD *)this + 3);
  if ( v7 )
    return (*(int (__thiscall **)(_DWORD, int, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_DWORD *)v7 + 20))(
             *(_DWORD *)(*(_DWORD *)v7 + 20),
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return -2147024882;
}
