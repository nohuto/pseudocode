/*
 * XREFs of ??$As@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10117460
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10116CB2 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        _DWORD *this,
        int *a2)
{
  int v2; // ecx
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx
  int (__thiscall ***v5)(_DWORD, _DWORD, GUID *, int *); // [esp+8h] [ebp-4h]

  v5 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v2 = *a2;
  v3 = **v5;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3(v3, v5, &_GUID_3b810852_511f_4404_89ae_347bc2e8b561, a2);
}
