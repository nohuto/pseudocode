/*
 * XREFs of ??1_Fac_tidy_reg_t@std@@QAE@XZ @ 0x10127054
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x1017C460 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     ??3@YAXPAX@Z_0 @ 0x1012674E (--3@YAXPAX@Z_0.c)
 *     ??1_Fac_node@std@@QAE@XZ @ 0x10127021 (--1_Fac_node@std@@QAE@XZ.c)
 */

void __thiscall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(std::_Fac_tidy_reg_t *this)
{
  std::_Fac_node *v1; // ecx
  std::_Fac_node *v2; // esi

  while ( 1 )
  {
    v2 = dword_1043BD90;
    if ( !dword_1043BD90 )
      break;
    v1 = dword_1043BD90;
    dword_1043BD90 = *(std::_Fac_node **)dword_1043BD90;
    std::_Fac_node::~_Fac_node(v1);
    operator delete(v2);
  }
}
