/*
 * XREFs of ??0SerializableExceptionBase@bond@@QAE@ABU01@@Z @ 0x10298110
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 */

bond::SerializableExceptionBase *__thiscall bond::SerializableExceptionBase::SerializableExceptionBase(
        bond::SerializableExceptionBase *this,
        const struct bond::SerializableExceptionBase *Src)
{
  std::string::string(this, Src);
  return this;
}
