/*
 * XREFs of ?MarshalInterface@CMarshalByValue@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x69BD2DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMarshalByValue::MarshalInterface(
        CMarshalByValue *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  if ( a5 == 3 || !a5 )
    return (*(int (__thiscall **)(_DWORD, CMarshalByValue *, struct IStream *, _DWORD))(*(_DWORD *)this + 44))(
             *(_DWORD *)(*(_DWORD *)this + 44),
             this,
             a2,
             0);
  else
    return -2147467263;
}
