/*
 * XREFs of ?IsRetryableFailure@@YG_NJ@Z @ 0x102FDBC3
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z @ 0x102FDF40 (-v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsRetryableFailure(void *this)
{
  return this == (void *)-2147023174
      || this == (void *)-2147023170
      || this == (void *)-2147023179
      || this == (void *)-2147417848;
}
