/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3540
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x101542F0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10154300 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10154310 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C439E (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefer_ea_100C439E.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CShellExperienceViewStateChangedEventArgs::QueryInterface@<eax>(
        const struct _GUID *a1@<ebx>,
        CShellExperienceViewStateChangedEventArgs *this,
        const struct _GUID *a3,
        void **a4)
{
  int CanCastTo; // edi
  char *v5; // ebx
  int v6; // ecx
  const struct _GUID *v8; // [esp-4h] [ebp-Ch]
  const struct _GUID *v9; // [esp-4h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-8h]
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  const struct _GUID *v13; // [esp+0h] [ebp-8h]
  const struct _GUID *v14; // [esp+0h] [ebp-8h]
  const struct _GUID *v15; // [esp+4h] [ebp-4h]
  const struct _GUID *v16; // [esp+4h] [ebp-4h]

  CanCastTo = 0;
  *a4 = 0;
  if ( InlineIsEqualGUID(v10, v15) || InlineIsEqualGUID(v11, v16) )
  {
    *a4 = this;
    (*(void (__thiscall **)(_DWORD, CShellExperienceViewStateChangedEventArgs *))(*(_DWORD *)this + 4))(
      *(_DWORD *)(*(_DWORD *)this + 4),
      this);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(a1, v12) )
  {
    *a4 = this;
    goto LABEL_8;
  }
  v5 = (char *)this + 4;
  if ( InlineIsEqualGUID(v8, v13) )
  {
    *a4 = v5;
LABEL_8:
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a4 + 4))(*(_DWORD *)(*(_DWORD *)*a4 + 4), *a4);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(v9, v14) )
    *a4 = v5;
  else
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::CanCastTo(
                  v6,
                  a4,
                  v6);
  if ( CanCastTo >= 0 )
    goto LABEL_8;
  return CanCastTo;
}
