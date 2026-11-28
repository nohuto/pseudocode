/*
 * XREFs of ?CreateInstance@CUndockContext@@SGJPAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PAPAV1@@Z @ 0x1019F101
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z @ 0x101A0A23 (-_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall CUndockContext::CreateInstance(int a1, int a2, int **a3)
{
  int *v4; // eax
  int *v5; // esi
  int v6; // edi
  int v8; // [esp+10h] [ebp-14h] BYREF
  int v9[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  v9[0] = a1;
  *a3 = 0;
  v4 = (int *)operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0;
    v10 = -1;
    v4[1] = a2;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v8 = 1;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v5,
         (int)&_GUID_157733fd_a592_42e5_b594_248468c5a81b,
         v9,
         &v8);
  if ( v6 < 0 )
  {
    v10 = 1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5);
    v10 = -1;
    operator delete(v5);
  }
  else
  {
    *a3 = v5;
  }
  return v6;
}
