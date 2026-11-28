/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10297F7F
 * Callers:
 *     ??$_Uninit_move@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YGPAURadialControllerTool@Input@Data@Windows@@PAU1234@00AAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F6B (--$_Uninit_move@PAURadialControllerTool@Input@Data@Windows@@PAU1234@V-$allocator@URadialControll.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10297FF9 (--0RadialControllerActions@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[3] = a2[3];
  this[4] = a2[4];
  this[5] = a2[5];
  a2[3] = 0;
  a2[4] = 0;
  a2[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  result = this;
  a2[6] = 0;
  a2[7] = 0;
  a2[8] = 0;
  return result;
}
