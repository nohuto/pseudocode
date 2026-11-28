/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x1800B89D5
 * Callers:
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x1800B8A40 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Glength_error@std@@UEAAPEAXI@Z @ 0x1800B9360 (--_Glength_error@std@@UEAAPEAXI@Z.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x1800B9650 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800B9F9C (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x1800BA014 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800BA2B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x1800FA480 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
