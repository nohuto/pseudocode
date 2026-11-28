/*
 * XREFs of ?s_LoadPermissionsProvider@PermissionsController@@CGXPAVPermissionsUI@@PAVPermissionsProvider@@@Z @ 0x10401446
 * Callers:
 *     _lambda_d3f9941c2319ccad2d725ba128e64530_::operator() @ 0x10400E09 (_lambda_d3f9941c2319ccad2d725ba128e64530_--operator().c)
 * Callees:
 *     ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE (-AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z.c)
 */

void __fastcall PermissionsController::s_LoadPermissionsProvider(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  unsigned int v5; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  DirectUI::Element::StartDefer(a1, &v5);
  PermissionsUI::AddPermissionsProvider(a1, (const unsigned __int16 *)a1, a2);
  if ( v5 )
    DirectUI::Element::EndDefer(a1, v5);
}
