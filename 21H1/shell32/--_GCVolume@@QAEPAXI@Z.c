/*
 * XREFs of ??_GCVolume@@QAEPAXI@Z @ 0x69972077
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69B58253 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 * Callees:
 *     ??1CVolume@@QAE@XZ @ 0x69976D06 (--1CVolume@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CVolume *__thiscall CVolume::`scalar deleting destructor'(CVolume *this, unsigned int a2)
{
  CVolume::~CVolume(this);
  operator delete(this, (const struct std::nothrow_t *)0xA4);
  return this;
}
