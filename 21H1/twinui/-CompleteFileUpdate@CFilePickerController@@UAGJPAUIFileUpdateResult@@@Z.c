/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UAGJPAUIFileUpdateResult@@@Z @ 0x1032FF60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  int result; // eax
  int v3; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-10h]
  void **v5; // [esp+4h] [ebp-Ch]
  int v6; // [esp+Ch] [ebp-4h] BYREF

  *((_BYTE *)this + 172) = 1;
  if ( (*(int (__thiscall **)(_DWORD, struct IFileUpdateResult *, int *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &v6) >= 0
    && v6 != 1 )
  {
    *((_BYTE *)this + 158) = 1;
  }
  if ( *((_DWORD *)this + 37)
    || (Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 37),
        result = CEnumerableObjectCollection::CreateInstance((_DWORD *)this + 37, v4, v5),
        result >= 0) )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD, struct IFileUpdateResult *))(**((_DWORD **)this + 37) + 20))(
               *(_DWORD *)(**((_DWORD **)this + 37) + 20),
               *((_DWORD *)this + 37),
               a2);
    if ( result >= 0 )
    {
      v3 = *((_DWORD *)this + 6);
      ++*((_DWORD *)this + 42);
      return (*(int (__thiscall **)(char *))(v3 + 72))((char *)this + 24);
    }
  }
  return result;
}
