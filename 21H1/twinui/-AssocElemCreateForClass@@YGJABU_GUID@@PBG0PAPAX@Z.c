/*
 * XREFs of ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x1028410B
 * Callers:
 *     ?AssocElementQueryExists@@YG_NPBG0@Z @ 0x10284186 (-AssocElementQueryExists@@YG_NPBG0@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC (-_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     _GetAppIdFromProgId@8 @ 0x103D3548 (_GetAppIdFromProgId@8.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge AssocElemCreateForClass@<eax>(
        int a1@<edx>,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // edi
  _DWORD **v8; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  v6 = AssocCreateElement(&CLSID_AssocFixedProgidElement, &_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v8);
  if ( v6 >= 0 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*v8)[4])((*v8)[4], v8, a1);
    if ( v6 >= 0 )
      v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, const unsigned __int16 *))**v8)(
             **v8,
             v8,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a3);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
  }
  return v6;
}
