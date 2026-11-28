/*
 * XREFs of ?UnmarshalInterface@CMarshalByValue@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69BD37F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMarshalByValue::UnmarshalInterface(
        CMarshalByValue *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax

  *a4 = 0;
  result = (*(int (__thiscall **)(_DWORD, CMarshalByValue *, struct IStream *))(*(_DWORD *)this + 40))(
             *(_DWORD *)(*(_DWORD *)this + 40),
             this,
             a2);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, CMarshalByValue *, const struct _GUID *, void **))this)(
             **(_DWORD **)this,
             this,
             a3,
             a4);
  return result;
}
