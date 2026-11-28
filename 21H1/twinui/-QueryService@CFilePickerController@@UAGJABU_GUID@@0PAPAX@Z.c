/*
 * XREFs of ?QueryService@CFilePickerController@@UAGJABU_GUID@@0PAPAX@Z @ 0x10338240
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryService@CPickerController@@UAGJABU_GUID@@0PAPAX@Z @ 0x10325680 (-QueryService@CPickerController@@UAGJABU_GUID@@0PAPAX@Z.c)
 */

int __stdcall CFilePickerController::QueryService(
        CFilePickerController *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  int result; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  *a4 = 0;
  if ( !IsEqualGUID(v5, v6) )
    return CPickerController::QueryService(this, a2, a3, a4);
  result = (**((int (__thiscall ***)(_DWORD, char *, struct _GUID *, void **))this - 7))(
             **((_DWORD **)this - 7),
             (char *)this - 28,
             a3,
             a4);
  if ( result < 0 )
    return CPickerController::QueryService(this, a2, a3, a4);
  return result;
}
