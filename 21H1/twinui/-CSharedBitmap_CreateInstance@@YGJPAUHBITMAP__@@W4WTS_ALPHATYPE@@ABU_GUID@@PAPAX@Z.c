/*
 * XREFs of ?CSharedBitmap_CreateInstance@@YGJPAUHBITMAP__@@W4WTS_ALPHATYPE@@ABU_GUID@@PAPAX@Z @ 0x10284252
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge CSharedBitmap_CreateInstance@<eax>(
        void *a1@<ecx>,
        HBITMAP a2,
        _DWORD *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // edi
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v6 = CoCreateInstance(
         &_GUID_4db26476_6787_4046_b836_e8412a9e8a27,
         0,
         1u,
         &_GUID_091162a4_bc96_411f_aae8_c5122cd03363,
         &ppv);
  if ( v6 < 0 )
  {
    DeleteObject(a1);
  }
  else
  {
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           a1,
           2);
    if ( v6 >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_091162a4_bc96_411f_aae8_c5122cd03363,
             a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
