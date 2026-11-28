/*
 * XREFs of ??R_lambda_07b002202a580d07f308bf60d51244b2_@@QEBAXQEA_WQEB_W_K2212@Z @ 0x18015ABB8
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_07b002202a580d07f308bf60d51244b2_@@_K2PEB_W2@Z @ 0x18015A5A0 (--$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@-$basic_string@_W.c)
 * Callees:
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

void *__fastcall _lambda_07b002202a580d07f308bf60d51244b2_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *Src,
        __int64 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  memcpy_0(&a2[2 * a5], Src, 2 * a8);
  return memcpy_0(&a2[2 * a5 + 2 * a8], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
