/*
 * XREFs of ?GetUnmarshalClass@CMarshalByValue@@UAGJABU_GUID@@PAXK1KPAU2@@Z @ 0x69BD28D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMarshalByValue::GetUnmarshalClass(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  *a7 = GUID_NULL;
  if ( a4 == 3 || !a4 )
    return (*(int (__thiscall **)(_DWORD, CMarshalByValue *, struct _GUID *))(*(_DWORD *)this + 36))(
             *(_DWORD *)(*(_DWORD *)this + 36),
             this,
             a7);
  else
    return -2147467263;
}
